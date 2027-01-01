#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/no/NotifyType.h"

#define KNLHLEHEODM_CTOR_OFFSET UNITYSDK_OFFSET(0xC4E45D0)
#define KNLHLEHEODM_DISTRIBUTE_OFFSET UNITYSDK_OFFSET(0xC4E45E0)

namespace offsets {
struct KNLHLEHEODM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67064u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GMCNLFICNOB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4E45D0u;
    static constexpr ::std::uintptr_t kRva_Distribute = 0xC4E45E0u;
    static constexpr int kSlot_Distribute = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNLHLEHEODM_TypeDefinitionIndex = 67064u;
#pragma pack(push, 1)
class KNLHLEHEODM : public ::Il2CppObject {
public:
    ::RPG::Client::NotifyType GMCNLFICNOB; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::NotifyType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4E45D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::NotifyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNLHLEHEODM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::NotifyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNLHLEHEODM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Distribute = ::System::Void (*)(void*, ::RPG::Client::GridFightBonusResultData*, const ::MethodInfo*);
    struct Hook_Distribute { static constexpr ::std::uintptr_t rva = 0xC4E45E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Distribute"; using Fn = Fn_Distribute; };
    ::System::Void Distribute(::RPG::Client::GridFightBonusResultData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNLHLEHEODM_DISTRIBUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightBonusResultData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNLHLEHEODM_DISTRIBUTE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Distribute(::RPG::Client::GridFightBonusResultData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNLHLEHEODM) == 0x18, "KNLHLEHEODM size mismatch");
static_assert(offsetof(KNLHLEHEODM, GMCNLFICNOB) == 0x10, "KNLHLEHEODM.GMCNLFICNOB offset mismatch");
UNITYSDK_DIAG_POP

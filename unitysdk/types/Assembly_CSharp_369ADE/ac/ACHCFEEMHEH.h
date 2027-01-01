#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ACHCFEEMHEH_CTOR_OFFSET UNITYSDK_OFFSET(0xBAD0B90)
#define ACHCFEEMHEH_IAONPECOKLB_OFFSET UNITYSDK_OFFSET(0xBAD0AF0)

namespace offsets {
struct ACHCFEEMHEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84925u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAD0B90u;
    static constexpr ::std::uintptr_t kRva_IAONPECOKLB = 0xBAD0AF0u;
    static constexpr int kSlot_IAONPECOKLB = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ACHCFEEMHEH_TypeDefinitionIndex = 84925u;
#pragma pack(push, 1)
class ACHCFEEMHEH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAD0B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACHCFEEMHEH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACHCFEEMHEH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IAONPECOKLB = ::RPG::Client::QuestData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IAONPECOKLB { static constexpr ::std::uintptr_t rva = 0xBAD0AF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IAONPECOKLB"; using Fn = Fn_IAONPECOKLB; };
    ::RPG::Client::QuestData* IAONPECOKLB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ACHCFEEMHEH_IAONPECOKLB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuestData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ACHCFEEMHEH_IAONPECOKLB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::QuestData* CallVirtual_IAONPECOKLB(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::QuestData*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ACHCFEEMHEH) == 0x10, "ACHCFEEMHEH size mismatch");
UNITYSDK_DIAG_POP

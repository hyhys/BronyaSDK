#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GDEJLBOEHMG_CTOR_OFFSET UNITYSDK_OFFSET(0x1741A180)
#define GDEJLBOEHMG_CLEAR_OFFSET UNITYSDK_OFFSET(0x1741A190)
#define GDEJLBOEHMG_NMOCNLLMIDH_OFFSET UNITYSDK_OFFSET(0x1741A1E0)

namespace offsets {
struct GDEJLBOEHMG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64610u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GAJHJOBICAL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1741A180u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1741A190u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_NMOCNLLMIDH = 0x1741A1E0u;
    static constexpr int kSlot_NMOCNLLMIDH = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDEJLBOEHMG_TypeDefinitionIndex = 64610u;
#pragma pack(push, 1)
class GDEJLBOEHMG : public ::Il2CppObject {
public:
    ::System::UInt32 GAJHJOBICAL; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1741A180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDEJLBOEHMG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDEJLBOEHMG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1741A190u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDEJLBOEHMG_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDEJLBOEHMG_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_NMOCNLLMIDH = ::RPG::Client::AdvSkillAfterPacketActionType (*)(void*, const ::MethodInfo*);
    struct Hook_NMOCNLLMIDH { static constexpr ::std::uintptr_t rva = 0x1741A1E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NMOCNLLMIDH"; using Fn = Fn_NMOCNLLMIDH; };
    ::RPG::Client::AdvSkillAfterPacketActionType NMOCNLLMIDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDEJLBOEHMG_NMOCNLLMIDH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AdvSkillAfterPacketActionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDEJLBOEHMG_NMOCNLLMIDH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::AdvSkillAfterPacketActionType CallVirtual_NMOCNLLMIDH() {
        return ::unitysdk::invoke_virtual<::RPG::Client::AdvSkillAfterPacketActionType>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDEJLBOEHMG) == 0x18, "GDEJLBOEHMG size mismatch");
static_assert(offsetof(GDEJLBOEHMG, GAJHJOBICAL) == 0x10, "GDEJLBOEHMG.GAJHJOBICAL offset mismatch");
UNITYSDK_DIAG_POP

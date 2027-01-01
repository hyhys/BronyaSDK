#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define IIHGOLOEGHC_CTOR_OFFSET UNITYSDK_OFFSET(0xBDBD3E0)
#define IIHGOLOEGHC_EEGJLHEOODD_OFFSET UNITYSDK_OFFSET(0xBDBCF30)
#define IIHGOLOEGHC_HOOGCJHCLLP_OFFSET UNITYSDK_OFFSET(0xBDBD010)
#define IIHGOLOEGHC_HAIEJENPAMD_OFFSET UNITYSDK_OFFSET(0xBDBD0A0)

namespace offsets {
struct IIHGOLOEGHC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65116u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HPJFKFGPPGE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBDBD3E0u;
    static constexpr ::std::uintptr_t kRva_EEGJLHEOODD = 0xBDBCF30u;
    static constexpr ::std::uintptr_t kRva_HOOGCJHCLLP = 0xBDBD010u;
    static constexpr ::std::uintptr_t kRva_HAIEJENPAMD = 0xBDBD0A0u;
    static constexpr int kSlot_HAIEJENPAMD = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIHGOLOEGHC_TypeDefinitionIndex = 65116u;
#pragma pack(push, 1)
class IIHGOLOEGHC : public ::Il2CppObject {
public:
    ::Il2CppList<::FNCAJPNHGMN*>* HPJFKFGPPGE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBDBD3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIHGOLOEGHC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIHGOLOEGHC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EEGJLHEOODD = ::System::Void (*)(void*, ::FNCAJPNHGMN*, const ::MethodInfo*);
    struct Hook_EEGJLHEOODD { static constexpr ::std::uintptr_t rva = 0xBDBCF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEGJLHEOODD"; using Fn = Fn_EEGJLHEOODD; };
    ::System::Void EEGJLHEOODD(::FNCAJPNHGMN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIHGOLOEGHC_EEGJLHEOODD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FNCAJPNHGMN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIHGOLOEGHC_EEGJLHEOODD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HOOGCJHCLLP = ::System::Void (*)(void*, ::FNCAJPNHGMN*, const ::MethodInfo*);
    struct Hook_HOOGCJHCLLP { static constexpr ::std::uintptr_t rva = 0xBDBD010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOOGCJHCLLP"; using Fn = Fn_HOOGCJHCLLP; };
    ::System::Void HOOGCJHCLLP(::FNCAJPNHGMN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIHGOLOEGHC_HOOGCJHCLLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FNCAJPNHGMN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIHGOLOEGHC_HOOGCJHCLLP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HAIEJENPAMD = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*);
    struct Hook_HAIEJENPAMD { static constexpr ::std::uintptr_t rva = 0xBDBD0A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HAIEJENPAMD"; using Fn = Fn_HAIEJENPAMD; };
    ::RPG::GameCore::FixPoint HAIEJENPAMD(::RPG::GameCore::AvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIHGOLOEGHC_HAIEJENPAMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::AvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIHGOLOEGHC_HAIEJENPAMD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_HAIEJENPAMD(::RPG::GameCore::AvatarPropertyType a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIHGOLOEGHC) == 0x18, "IIHGOLOEGHC size mismatch");
static_assert(offsetof(IIHGOLOEGHC, HPJFKFGPPGE) == 0x10, "IIHGOLOEGHC.HPJFKFGPPGE offset mismatch");
UNITYSDK_DIAG_POP

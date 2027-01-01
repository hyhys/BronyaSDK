#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/bn/BNMIBEFPHNF.h"
#include "unitysdk/types/RPG_Client_Domain_8B9AA7/me/MechCraftChipTraitType.h"

#define KMMHLCBLLMN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5314C0)
#define KMMHLCBLLMN_HIDEJDELEEB_OFFSET UNITYSDK_OFFSET(0x1E531480)
#define KMMHLCBLLMN_NCLOMPDLJPB_OFFSET UNITYSDK_OFFSET(0x1E5314D0)
#define KMMHLCBLLMN_EDBDAAKMDFI_OFFSET UNITYSDK_OFFSET(0x1E5315A0)

namespace offsets {
struct KMMHLCBLLMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43383u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PAEIOKFHAKI = 0x18u;
    static constexpr ::std::size_t kField_COEMCOBPMKD = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5314C0u;
    static constexpr ::std::uintptr_t kRva_HIDEJDELEEB = 0x1E531480u;
    static constexpr int kSlot_HIDEJDELEEB = 12;
    static constexpr ::std::uintptr_t kRva_NCLOMPDLJPB = 0x1E5314D0u;
    static constexpr int kSlot_NCLOMPDLJPB = 10;
    static constexpr ::std::uintptr_t kRva_EDBDAAKMDFI = 0x1E5315A0u;
    static constexpr int kSlot_EDBDAAKMDFI = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMMHLCBLLMN_TypeDefinitionIndex = 43383u;
#pragma pack(push, 1)
class KMMHLCBLLMN : public ::BNMIBEFPHNF {
public:
    ::RPG::Client::MechCraft::MechCraftChipTraitType PAEIOKFHAKI; // 0x18
    ::System::Int32 COEMCOBPMKD; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::MechCraft::MechCraftChipTraitType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5314C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::MechCraft::MechCraftChipTraitType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMMHLCBLLMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MechCraft::MechCraftChipTraitType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMMHLCBLLMN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HIDEJDELEEB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HIDEJDELEEB { static constexpr ::std::uintptr_t rva = 0x1E531480u; static constexpr int slot = 12; static constexpr ::std::string_view name = "HIDEJDELEEB"; using Fn = Fn_HIDEJDELEEB; };
    ::System::Int32 HIDEJDELEEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMMHLCBLLMN_HIDEJDELEEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMMHLCBLLMN_HIDEJDELEEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_HIDEJDELEEB() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_NCLOMPDLJPB = ::System::Boolean (*)(void*, ::PIIOAKOEACN*, const ::MethodInfo*);
    struct Hook_NCLOMPDLJPB { static constexpr ::std::uintptr_t rva = 0x1E5314D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "NCLOMPDLJPB"; using Fn = Fn_NCLOMPDLJPB; };
    ::System::Boolean NCLOMPDLJPB(::PIIOAKOEACN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMMHLCBLLMN_NCLOMPDLJPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PIIOAKOEACN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMMHLCBLLMN_NCLOMPDLJPB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NCLOMPDLJPB(::PIIOAKOEACN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_EDBDAAKMDFI = ::System::Boolean (*)(void*, ::PIIOAKOEACN*, const ::MethodInfo*);
    struct Hook_EDBDAAKMDFI { static constexpr ::std::uintptr_t rva = 0x1E5315A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "EDBDAAKMDFI"; using Fn = Fn_EDBDAAKMDFI; };
    ::System::Boolean EDBDAAKMDFI(::PIIOAKOEACN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMMHLCBLLMN_EDBDAAKMDFI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PIIOAKOEACN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMMHLCBLLMN_EDBDAAKMDFI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EDBDAAKMDFI(::PIIOAKOEACN* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KMMHLCBLLMN) == 0x20, "KMMHLCBLLMN size mismatch");
static_assert(offsetof(KMMHLCBLLMN, PAEIOKFHAKI) == 0x18, "KMMHLCBLLMN.PAEIOKFHAKI offset mismatch");
static_assert(offsetof(KMMHLCBLLMN, COEMCOBPMKD) == 0x1C, "KMMHLCBLLMN.COEMCOBPMKD offset mismatch");
UNITYSDK_DIAG_POP

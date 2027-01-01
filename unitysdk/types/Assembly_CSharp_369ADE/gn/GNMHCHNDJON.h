#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GNMHCHNDJON_CTOR_OFFSET UNITYSDK_OFFSET(0x175C0660)
#define GNMHCHNDJON_ONMKOKMPANB_OFFSET UNITYSDK_OFFSET(0x175C01E0)
#define GNMHCHNDJON_MMNOLLFJEAE_OFFSET UNITYSDK_OFFSET(0x175C03A0)
#define GNMHCHNDJON_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x175C0430)
#define GNMHCHNDJON_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x175C04E0)
#define GNMHCHNDJON_JDLFIFOEAFC_OFFSET UNITYSDK_OFFSET(0x175C0330)

namespace offsets {
struct GNMHCHNDJON_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82134u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JPNOKFBIHMB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175C0660u;
    static constexpr ::std::uintptr_t kRva_ONMKOKMPANB = 0x175C01E0u;
    static constexpr ::std::uintptr_t kRva_MMNOLLFJEAE = 0x175C03A0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x175C0430u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x175C04E0u;
    static constexpr ::std::uintptr_t kRva_JDLFIFOEAFC = 0x175C0330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNMHCHNDJON_TypeDefinitionIndex = 82134u;
#pragma pack(push, 1)
class GNMHCHNDJON : public ::Il2CppObject {
public:
    ::Il2CppObject* JPNOKFBIHMB; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175C0660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMHCHNDJON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMHCHNDJON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ONMKOKMPANB = ::System::Void (*)(void*, ::BPKPCOFKFLC*, const ::MethodInfo*);
    struct Hook_ONMKOKMPANB { static constexpr ::std::uintptr_t rva = 0x175C01E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONMKOKMPANB"; using Fn = Fn_ONMKOKMPANB; };
    ::System::Void ONMKOKMPANB(::BPKPCOFKFLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMHCHNDJON_ONMKOKMPANB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BPKPCOFKFLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMHCHNDJON_ONMKOKMPANB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MMNOLLFJEAE = ::System::Void (*)(void*, ::BPKPCOFKFLC*, const ::MethodInfo*);
    struct Hook_MMNOLLFJEAE { static constexpr ::std::uintptr_t rva = 0x175C03A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMNOLLFJEAE"; using Fn = Fn_MMNOLLFJEAE; };
    ::System::Void MMNOLLFJEAE(::BPKPCOFKFLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMHCHNDJON_MMNOLLFJEAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BPKPCOFKFLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMHCHNDJON_MMNOLLFJEAE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x175C0430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMHCHNDJON_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMHCHNDJON_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x175C04E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMHCHNDJON_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMHCHNDJON_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JDLFIFOEAFC = ::System::Boolean (*)(void*, ::BPKPCOFKFLC*, const ::MethodInfo*);
    struct Hook_JDLFIFOEAFC { static constexpr ::std::uintptr_t rva = 0x175C0330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDLFIFOEAFC"; using Fn = Fn_JDLFIFOEAFC; };
    ::System::Boolean JDLFIFOEAFC(::BPKPCOFKFLC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNMHCHNDJON_JDLFIFOEAFC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::BPKPCOFKFLC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNMHCHNDJON_JDLFIFOEAFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNMHCHNDJON) == 0x18, "GNMHCHNDJON size mismatch");
static_assert(offsetof(GNMHCHNDJON, JPNOKFBIHMB) == 0x10, "GNMHCHNDJON.JPNOKFBIHMB offset mismatch");
UNITYSDK_DIAG_POP

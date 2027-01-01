#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MGKKMAJDHOP_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E482BB0)
#define MGKKMAJDHOP_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1E481740)
#define MGKKMAJDHOP_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0x1E4817E0)
#define MGKKMAJDHOP_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x1E481C60)
#define MGKKMAJDHOP_MNFOFJKGCHL_OFFSET UNITYSDK_OFFSET(0x1E481DB0)
#define MGKKMAJDHOP_IBHCPBKNIOI_OFFSET UNITYSDK_OFFSET(0x1E481E60)
#define MGKKMAJDHOP_NIFLOHIKPCO_OFFSET UNITYSDK_OFFSET(0x1E482410)
#define MGKKMAJDHOP_GNAAOCHCEOB_OFFSET UNITYSDK_OFFSET(0x1E4824C0)
#define MGKKMAJDHOP_DJFELJABBHP_OFFSET UNITYSDK_OFFSET(0x1E482A20)
#define MGKKMAJDHOP_DAMECECDJHH_OFFSET UNITYSDK_OFFSET(0x1E482A80)
#define MGKKMAJDHOP_CCKNBJMOEPN_OFFSET UNITYSDK_OFFSET(0x1E482AE0)
#define MGKKMAJDHOP_GET_ENABLEASSETLOADRECORD_OFFSET UNITYSDK_OFFSET(0x1E482B40)
#define MGKKMAJDHOP_SET_ENABLEASSETLOADRECORD_OFFSET UNITYSDK_OFFSET(0x1E482B80)

namespace offsets {
struct MGKKMAJDHOP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42998u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_KBINADGPLBO = 0x4EC70u;
    static constexpr ::std::uint32_t kStatic_IPBLECJACII = 0x4EC78u;
    static constexpr ::std::uint32_t kStatic_MHINMLHJKKN = 0x4EC80u;
    static constexpr ::std::uint32_t kStatic_IADACDFOAJC = 0x4EC88u;
    static constexpr ::std::uint32_t kStatic_m_EnableAssetLoadRecord_k_u_BackingField = 0x11B80u;
    static constexpr ::std::uint32_t kStatic_BMLMPIHLNDP = 0x11B84u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E482BB0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1E481740u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0x1E4817E0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x1E481C60u;
    static constexpr ::std::uintptr_t kRva_MNFOFJKGCHL = 0x1E481DB0u;
    static constexpr ::std::uintptr_t kRva_IBHCPBKNIOI = 0x1E481E60u;
    static constexpr ::std::uintptr_t kRva_NIFLOHIKPCO = 0x1E482410u;
    static constexpr ::std::uintptr_t kRva_GNAAOCHCEOB = 0x1E4824C0u;
    static constexpr ::std::uintptr_t kRva_DJFELJABBHP = 0x1E482A20u;
    static constexpr ::std::uintptr_t kRva_DAMECECDJHH = 0x1E482A80u;
    static constexpr ::std::uintptr_t kRva_CCKNBJMOEPN = 0x1E482AE0u;
    static constexpr ::std::uintptr_t kRva_get_EnableAssetLoadRecord = 0x1E482B40u;
    static constexpr ::std::uintptr_t kRva_set_EnableAssetLoadRecord = 0x1E482B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGKKMAJDHOP_TypeDefinitionIndex = 42998u;
#pragma pack(push, 1)
class MGKKMAJDHOP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_KBINADGPLBO() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MGKKMAJDHOP_TypeDefinitionIndex, 0x4EC70u));
    }
    [[nodiscard]] static ::System::String** StaticGet_IPBLECJACII() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MGKKMAJDHOP_TypeDefinitionIndex, 0x4EC78u));
    }
    [[nodiscard]] static ::System::String** StaticGet_MHINMLHJKKN() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(MGKKMAJDHOP_TypeDefinitionIndex, 0x4EC80u));
    }
    [[nodiscard]] static ::System::IO::StreamWriter** StaticGet_IADACDFOAJC() noexcept {
        return reinterpret_cast<::System::IO::StreamWriter**>(::Il2CppClass::GetStaticFieldFromIndex(MGKKMAJDHOP_TypeDefinitionIndex, 0x4EC88u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_EnableAssetLoadRecord_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(MGKKMAJDHOP_TypeDefinitionIndex, 0x11B80u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BMLMPIHLNDP() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MGKKMAJDHOP_TypeDefinitionIndex, 0x11B84u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E482BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGKKMAJDHOP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGKKMAJDHOP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1E481740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    static ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGKKMAJDHOP_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGKKMAJDHOP_KPJGDHLENIP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0x1E4817E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    static ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGKKMAJDHOP_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGKKMAJDHOP_DIOEAJEHHND_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x1E481C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    static ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGKKMAJDHOP_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGKKMAJDHOP_PJPFIHFAHGO_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MNFOFJKGCHL = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_MNFOFJKGCHL { static constexpr ::std::uintptr_t rva = 0x1E481DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNFOFJKGCHL"; using Fn = Fn_MNFOFJKGCHL; };
    static ::System::Void MNFOFJKGCHL(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGKKMAJDHOP_MNFOFJKGCHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGKKMAJDHOP_MNFOFJKGCHL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IBHCPBKNIOI = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_IBHCPBKNIOI { static constexpr ::std::uintptr_t rva = 0x1E481E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBHCPBKNIOI"; using Fn = Fn_IBHCPBKNIOI; };
    static ::System::Void IBHCPBKNIOI(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGKKMAJDHOP_IBHCPBKNIOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGKKMAJDHOP_IBHCPBKNIOI_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NIFLOHIKPCO = ::System::Void (*)(::System::String*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_NIFLOHIKPCO { static constexpr ::std::uintptr_t rva = 0x1E482410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIFLOHIKPCO"; using Fn = Fn_NIFLOHIKPCO; };
    static ::System::Void NIFLOHIKPCO(::System::String* a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGKKMAJDHOP_NIFLOHIKPCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGKKMAJDHOP_NIFLOHIKPCO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GNAAOCHCEOB = ::System::Void (*)(::System::String*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_GNAAOCHCEOB { static constexpr ::std::uintptr_t rva = 0x1E4824C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GNAAOCHCEOB"; using Fn = Fn_GNAAOCHCEOB; };
    static ::System::Void GNAAOCHCEOB(::System::String* a1, ::System::String* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGKKMAJDHOP_GNAAOCHCEOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGKKMAJDHOP_GNAAOCHCEOB_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_DJFELJABBHP = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_DJFELJABBHP { static constexpr ::std::uintptr_t rva = 0x1E482A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJFELJABBHP"; using Fn = Fn_DJFELJABBHP; };
    static ::System::String* DJFELJABBHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGKKMAJDHOP_DJFELJABBHP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGKKMAJDHOP_DJFELJABBHP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_DAMECECDJHH = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_DAMECECDJHH { static constexpr ::std::uintptr_t rva = 0x1E482A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DAMECECDJHH"; using Fn = Fn_DAMECECDJHH; };
    static ::System::String* DAMECECDJHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGKKMAJDHOP_DAMECECDJHH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGKKMAJDHOP_DAMECECDJHH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CCKNBJMOEPN = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_CCKNBJMOEPN { static constexpr ::std::uintptr_t rva = 0x1E482AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCKNBJMOEPN"; using Fn = Fn_CCKNBJMOEPN; };
    static ::System::String* CCKNBJMOEPN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGKKMAJDHOP_CCKNBJMOEPN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGKKMAJDHOP_CCKNBJMOEPN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_EnableAssetLoadRecord = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_EnableAssetLoadRecord { static constexpr ::std::uintptr_t rva = 0x1E482B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableAssetLoadRecord"; using Fn = Fn_get_EnableAssetLoadRecord; };
    static ::System::Boolean get_EnableAssetLoadRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGKKMAJDHOP_GET_ENABLEASSETLOADRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGKKMAJDHOP_GET_ENABLEASSETLOADRECORD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_EnableAssetLoadRecord = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableAssetLoadRecord { static constexpr ::std::uintptr_t rva = 0x1E482B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableAssetLoadRecord"; using Fn = Fn_set_EnableAssetLoadRecord; };
    static ::System::Void set_EnableAssetLoadRecord(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGKKMAJDHOP_SET_ENABLEASSETLOADRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGKKMAJDHOP_SET_ENABLEASSETLOADRECORD_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGKKMAJDHOP) == 0x10, "MGKKMAJDHOP size mismatch");
UNITYSDK_DIAG_POP

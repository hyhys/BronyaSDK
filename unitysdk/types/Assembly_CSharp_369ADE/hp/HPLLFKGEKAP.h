#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HPLLFKGEKAP_CTOR_OFFSET UNITYSDK_OFFSET(0x178B9630)
#define HPLLFKGEKAP_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x178B95A0)
#define HPLLFKGEKAP_EXECUTE_OFFSET UNITYSDK_OFFSET(0x178B9640)
#define HPLLFKGEKAP_FAMNECIKHBC_OFFSET UNITYSDK_OFFSET(0x178B9C40)
#define HPLLFKGEKAP_MNAEABGDHIH_OFFSET UNITYSDK_OFFSET(0x178B9970)
#define HPLLFKGEKAP_OPKIJMMMNHK_OFFSET UNITYSDK_OFFSET(0x178BA0A0)

namespace offsets {
struct HPLLFKGEKAP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79326u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178B9630u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x178B95A0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x178B9640u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_FAMNECIKHBC = 0x178B9C40u;
    static constexpr ::std::uintptr_t kRva_MNAEABGDHIH = 0x178B9970u;
    static constexpr ::std::uintptr_t kRva_OPKIJMMMNHK = 0x178BA0A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPLLFKGEKAP_TypeDefinitionIndex = 79326u;
#pragma pack(push, 1)
class HPLLFKGEKAP : public ::Il2CppObject {
public:
    using u_u_c = ::HPLLFKGEKAP__u_u_c;
    ::MFKLCJHKNBK* FKINCGODJEP; // 0x10
    ::KBLELMJDBEA* PDENFEFCAGN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178B9630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPLLFKGEKAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPLLFKGEKAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::HPLLFKGEKAP* (*)(::MFKLCJHKNBK*, ::KBLELMJDBEA*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x178B95A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::HPLLFKGEKAP* BPLPBPMEODA(::MFKLCJHKNBK* a1, ::KBLELMJDBEA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPLLFKGEKAP_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HPLLFKGEKAP* (*)(::MFKLCJHKNBK*, ::KBLELMJDBEA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPLLFKGEKAP_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x178B9640u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPLLFKGEKAP_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPLLFKGEKAP_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FAMNECIKHBC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FAMNECIKHBC { static constexpr ::std::uintptr_t rva = 0x178B9C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FAMNECIKHBC"; using Fn = Fn_FAMNECIKHBC; };
    ::System::Void FAMNECIKHBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPLLFKGEKAP_FAMNECIKHBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPLLFKGEKAP_FAMNECIKHBC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MNAEABGDHIH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MNAEABGDHIH { static constexpr ::std::uintptr_t rva = 0x178B9970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNAEABGDHIH"; using Fn = Fn_MNAEABGDHIH; };
    ::System::Boolean MNAEABGDHIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPLLFKGEKAP_MNAEABGDHIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPLLFKGEKAP_MNAEABGDHIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OPKIJMMMNHK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OPKIJMMMNHK { static constexpr ::std::uintptr_t rva = 0x178BA0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPKIJMMMNHK"; using Fn = Fn_OPKIJMMMNHK; };
    ::System::Boolean OPKIJMMMNHK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HPLLFKGEKAP_OPKIJMMMNHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HPLLFKGEKAP_OPKIJMMMNHK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPLLFKGEKAP) == 0x20, "HPLLFKGEKAP size mismatch");
static_assert(offsetof(HPLLFKGEKAP, FKINCGODJEP) == 0x10, "HPLLFKGEKAP.FKINCGODJEP offset mismatch");
static_assert(offsetof(HPLLFKGEKAP, PDENFEFCAGN) == 0x18, "HPLLFKGEKAP.PDENFEFCAGN offset mismatch");
UNITYSDK_DIAG_POP

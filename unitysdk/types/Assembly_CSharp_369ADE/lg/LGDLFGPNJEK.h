#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LGDLFGPNJEK_CTOR_OFFSET UNITYSDK_OFFSET(0xC6841A0)
#define LGDLFGPNJEK_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xC683200)
#define LGDLFGPNJEK_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC683760)
#define LGDLFGPNJEK_GINNKEPMHKO_OFFSET UNITYSDK_OFFSET(0xC683340)
#define LGDLFGPNJEK_OLEHFIFCLIN_OFFSET UNITYSDK_OFFSET(0xC683930)
#define LGDLFGPNJEK_BMODALJIEFF_OFFSET UNITYSDK_OFFSET(0xC683CA0)
#define LGDLFGPNJEK_MIJKHLLJADG_OFFSET UNITYSDK_OFFSET(0xC683A30)
#define LGDLFGPNJEK_PHDLCLKCAEC_OFFSET UNITYSDK_OFFSET(0xC684040)
#define LGDLFGPNJEK_CDIENJGNELO_OFFSET UNITYSDK_OFFSET(0xC683DD0)

namespace offsets {
struct LGDLFGPNJEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63920u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JJFPBHCIKFN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6841A0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xC683200u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC683760u;
    static constexpr ::std::uintptr_t kRva_GINNKEPMHKO = 0xC683340u;
    static constexpr ::std::uintptr_t kRva_OLEHFIFCLIN = 0xC683930u;
    static constexpr ::std::uintptr_t kRva_BMODALJIEFF = 0xC683CA0u;
    static constexpr ::std::uintptr_t kRva_MIJKHLLJADG = 0xC683A30u;
    static constexpr ::std::uintptr_t kRva_PHDLCLKCAEC = 0xC684040u;
    static constexpr ::std::uintptr_t kRva_CDIENJGNELO = 0xC683DD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LGDLFGPNJEK_TypeDefinitionIndex = 63920u;
#pragma pack(push, 1)
class LGDLFGPNJEK : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::ONIPPDKFHDD*>* JJFPBHCIKFN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6841A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGDLFGPNJEK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGDLFGPNJEK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xC683200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGDLFGPNJEK_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGDLFGPNJEK_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC683760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGDLFGPNJEK_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGDLFGPNJEK_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GINNKEPMHKO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GINNKEPMHKO { static constexpr ::std::uintptr_t rva = 0xC683340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GINNKEPMHKO"; using Fn = Fn_GINNKEPMHKO; };
    ::System::Void GINNKEPMHKO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGDLFGPNJEK_GINNKEPMHKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGDLFGPNJEK_GINNKEPMHKO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OLEHFIFCLIN = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OLEHFIFCLIN { static constexpr ::std::uintptr_t rva = 0xC683930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLEHFIFCLIN"; using Fn = Fn_OLEHFIFCLIN; };
    ::System::Void OLEHFIFCLIN(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGDLFGPNJEK_OLEHFIFCLIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGDLFGPNJEK_OLEHFIFCLIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BMODALJIEFF = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BMODALJIEFF { static constexpr ::std::uintptr_t rva = 0xC683CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMODALJIEFF"; using Fn = Fn_BMODALJIEFF; };
    ::System::Void BMODALJIEFF(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGDLFGPNJEK_BMODALJIEFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGDLFGPNJEK_BMODALJIEFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MIJKHLLJADG = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MIJKHLLJADG { static constexpr ::std::uintptr_t rva = 0xC683A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIJKHLLJADG"; using Fn = Fn_MIJKHLLJADG; };
    ::System::Void MIJKHLLJADG(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGDLFGPNJEK_MIJKHLLJADG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGDLFGPNJEK_MIJKHLLJADG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PHDLCLKCAEC = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_PHDLCLKCAEC { static constexpr ::std::uintptr_t rva = 0xC684040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHDLCLKCAEC"; using Fn = Fn_PHDLCLKCAEC; };
    ::System::Void PHDLCLKCAEC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGDLFGPNJEK_PHDLCLKCAEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGDLFGPNJEK_PHDLCLKCAEC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CDIENJGNELO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CDIENJGNELO { static constexpr ::std::uintptr_t rva = 0xC683DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDIENJGNELO"; using Fn = Fn_CDIENJGNELO; };
    ::System::Void CDIENJGNELO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LGDLFGPNJEK_CDIENJGNELO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LGDLFGPNJEK_CDIENJGNELO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LGDLFGPNJEK) == 0x18, "LGDLFGPNJEK size mismatch");
static_assert(offsetof(LGDLFGPNJEK, JJFPBHCIKFN) == 0x10, "LGDLFGPNJEK.JJFPBHCIKFN offset mismatch");
UNITYSDK_DIAG_POP

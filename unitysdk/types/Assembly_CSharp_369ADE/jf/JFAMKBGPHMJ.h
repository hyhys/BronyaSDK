#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JFAMKBGPHMJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC070EF0)
#define JFAMKBGPHMJ_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xC070970)
#define JFAMKBGPHMJ_PODBDMJEMJP_OFFSET UNITYSDK_OFFSET(0xC0709D0)
#define JFAMKBGPHMJ_EODEGLBKGEN_OFFSET UNITYSDK_OFFSET(0xC070A20)
#define JFAMKBGPHMJ_KLAJGAKAFCP_OFFSET UNITYSDK_OFFSET(0xC070AE0)
#define JFAMKBGPHMJ_JHCJALOEFAI_OFFSET UNITYSDK_OFFSET(0xC070EB0)
#define JFAMKBGPHMJ_HFKFNFKIEON_OFFSET UNITYSDK_OFFSET(0xC070B90)
#define JFAMKBGPHMJ_LAIKHNHMMCL_OFFSET UNITYSDK_OFFSET(0xC070C80)

namespace offsets {
struct JFAMKBGPHMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62169u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FGMKCOANOOK = 0x10u;
    static constexpr ::std::size_t kField_EAFMEEFNGMM = 0x18u;
    static constexpr ::std::size_t kField_EKGKOBNEHCA = 0x20u;
    static constexpr ::std::size_t kField_EBGKKHCNKMO = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC070EF0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xC070970u;
    static constexpr ::std::uintptr_t kRva_PODBDMJEMJP = 0xC0709D0u;
    static constexpr ::std::uintptr_t kRva_EODEGLBKGEN = 0xC070A20u;
    static constexpr ::std::uintptr_t kRva_KLAJGAKAFCP = 0xC070AE0u;
    static constexpr ::std::uintptr_t kRva_JHCJALOEFAI = 0xC070EB0u;
    static constexpr ::std::uintptr_t kRva_HFKFNFKIEON = 0xC070B90u;
    static constexpr ::std::uintptr_t kRva_LAIKHNHMMCL = 0xC070C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFAMKBGPHMJ_TypeDefinitionIndex = 62169u;
#pragma pack(push, 1)
class JFAMKBGPHMJ : public ::Il2CppObject {
public:
    ::System::String* FGMKCOANOOK; // 0x10
    ::UnityEngine::GameObject* EAFMEEFNGMM; // 0x18
    ::System::UInt32 EKGKOBNEHCA; // 0x20
    ::System::UInt32 EBGKKHCNKMO; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC070EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFAMKBGPHMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFAMKBGPHMJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xC070970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFAMKBGPHMJ_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFAMKBGPHMJ_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PODBDMJEMJP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_PODBDMJEMJP { static constexpr ::std::uintptr_t rva = 0xC0709D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PODBDMJEMJP"; using Fn = Fn_PODBDMJEMJP; };
    ::System::Boolean PODBDMJEMJP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFAMKBGPHMJ_PODBDMJEMJP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFAMKBGPHMJ_PODBDMJEMJP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EODEGLBKGEN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EODEGLBKGEN { static constexpr ::std::uintptr_t rva = 0xC070A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EODEGLBKGEN"; using Fn = Fn_EODEGLBKGEN; };
    ::System::Void EODEGLBKGEN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFAMKBGPHMJ_EODEGLBKGEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFAMKBGPHMJ_EODEGLBKGEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KLAJGAKAFCP = ::System::Void (*)(void*, ::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_KLAJGAKAFCP { static constexpr ::std::uintptr_t rva = 0xC070AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLAJGAKAFCP"; using Fn = Fn_KLAJGAKAFCP; };
    ::System::Void KLAJGAKAFCP(::System::String* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFAMKBGPHMJ_KLAJGAKAFCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFAMKBGPHMJ_KLAJGAKAFCP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JHCJALOEFAI = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_JHCJALOEFAI { static constexpr ::std::uintptr_t rva = 0xC070EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHCJALOEFAI"; using Fn = Fn_JHCJALOEFAI; };
    ::System::String* JHCJALOEFAI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFAMKBGPHMJ_JHCJALOEFAI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFAMKBGPHMJ_JHCJALOEFAI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HFKFNFKIEON = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HFKFNFKIEON { static constexpr ::std::uintptr_t rva = 0xC070B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFKFNFKIEON"; using Fn = Fn_HFKFNFKIEON; };
    ::System::Boolean HFKFNFKIEON(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFAMKBGPHMJ_HFKFNFKIEON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFAMKBGPHMJ_HFKFNFKIEON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LAIKHNHMMCL = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LAIKHNHMMCL { static constexpr ::std::uintptr_t rva = 0xC070C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAIKHNHMMCL"; using Fn = Fn_LAIKHNHMMCL; };
    ::System::Void LAIKHNHMMCL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFAMKBGPHMJ_LAIKHNHMMCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFAMKBGPHMJ_LAIKHNHMMCL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFAMKBGPHMJ) == 0x28, "JFAMKBGPHMJ size mismatch");
static_assert(offsetof(JFAMKBGPHMJ, FGMKCOANOOK) == 0x10, "JFAMKBGPHMJ.FGMKCOANOOK offset mismatch");
static_assert(offsetof(JFAMKBGPHMJ, EAFMEEFNGMM) == 0x18, "JFAMKBGPHMJ.EAFMEEFNGMM offset mismatch");
static_assert(offsetof(JFAMKBGPHMJ, EKGKOBNEHCA) == 0x20, "JFAMKBGPHMJ.EKGKOBNEHCA offset mismatch");
static_assert(offsetof(JFAMKBGPHMJ, EBGKKHCNKMO) == 0x24, "JFAMKBGPHMJ.EBGKKHCNKMO offset mismatch");
UNITYSDK_DIAG_POP

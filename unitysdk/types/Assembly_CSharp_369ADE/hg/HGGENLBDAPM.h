#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HGGENLBDAPM_CTOR_OFFSET UNITYSDK_OFFSET(0x17758310)
#define HGGENLBDAPM_CCKNAMOGJJB_OFFSET UNITYSDK_OFFSET(0x17757790)
#define HGGENLBDAPM_LDAMHBBILAD_OFFSET UNITYSDK_OFFSET(0x177577A0)
#define HGGENLBDAPM_EJGPEMHBCMC_OFFSET UNITYSDK_OFFSET(0x177578B0)
#define HGGENLBDAPM_HBCCFBAAPPH_OFFSET UNITYSDK_OFFSET(0x17757A20)
#define HGGENLBDAPM_ACOMBAFFJCH_OFFSET UNITYSDK_OFFSET(0x17757C90)
#define HGGENLBDAPM_ADFIPDLKAMI_OFFSET UNITYSDK_OFFSET(0x17757EF0)
#define HGGENLBDAPM_ADFIPDLKAMI_OFFSET_2 UNITYSDK_OFFSET(0x17757FB0)
#define HGGENLBDAPM_ADFIPDLKAMI_OFFSET_3 UNITYSDK_OFFSET(0x17758050)
#define HGGENLBDAPM_HFFMFBHGAOL_OFFSET UNITYSDK_OFFSET(0x177581E0)

namespace offsets {
struct HGGENLBDAPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50872u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CNBMIHILLFE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17758310u;
    static constexpr ::std::uintptr_t kRva_CCKNAMOGJJB = 0x17757790u;
    static constexpr ::std::uintptr_t kRva_LDAMHBBILAD = 0x177577A0u;
    static constexpr ::std::uintptr_t kRva_EJGPEMHBCMC = 0x177578B0u;
    static constexpr ::std::uintptr_t kRva_HBCCFBAAPPH = 0x17757A20u;
    static constexpr ::std::uintptr_t kRva_ACOMBAFFJCH = 0x17757C90u;
    static constexpr ::std::uintptr_t kRva_ADFIPDLKAMI = 0x17757EF0u;
    static constexpr ::std::uintptr_t kRva_ADFIPDLKAMI_2 = 0x17757FB0u;
    static constexpr ::std::uintptr_t kRva_ADFIPDLKAMI_3 = 0x17758050u;
    static constexpr ::std::uintptr_t kRva_HFFMFBHGAOL = 0x177581E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGGENLBDAPM_TypeDefinitionIndex = 50872u;
#pragma pack(push, 1)
class HGGENLBDAPM : public ::Il2CppObject {
public:
    ::Il2CppList<::GDHCJAOOKDB*>* CNBMIHILLFE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17758310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGGENLBDAPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGGENLBDAPM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CCKNAMOGJJB = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CCKNAMOGJJB { static constexpr ::std::uintptr_t rva = 0x17757790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCKNAMOGJJB"; using Fn = Fn_CCKNAMOGJJB; };
    ::Il2CppObject* CCKNAMOGJJB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGGENLBDAPM_CCKNAMOGJJB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGGENLBDAPM_CCKNAMOGJJB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LDAMHBBILAD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LDAMHBBILAD { static constexpr ::std::uintptr_t rva = 0x177577A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDAMHBBILAD"; using Fn = Fn_LDAMHBBILAD; };
    ::System::Boolean LDAMHBBILAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGGENLBDAPM_LDAMHBBILAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGGENLBDAPM_LDAMHBBILAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EJGPEMHBCMC = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_EJGPEMHBCMC { static constexpr ::std::uintptr_t rva = 0x177578B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EJGPEMHBCMC"; using Fn = Fn_EJGPEMHBCMC; };
    ::System::String* EJGPEMHBCMC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGGENLBDAPM_EJGPEMHBCMC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGGENLBDAPM_EJGPEMHBCMC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HBCCFBAAPPH = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_HBCCFBAAPPH { static constexpr ::std::uintptr_t rva = 0x17757A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBCCFBAAPPH"; using Fn = Fn_HBCCFBAAPPH; };
    ::Il2CppList<::System::String*>* HBCCFBAAPPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGGENLBDAPM_HBCCFBAAPPH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGGENLBDAPM_HBCCFBAAPPH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ACOMBAFFJCH = ::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_ACOMBAFFJCH { static constexpr ::std::uintptr_t rva = 0x17757C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACOMBAFFJCH"; using Fn = Fn_ACOMBAFFJCH; };
    ::Il2CppList<::System::String*>* ACOMBAFFJCH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGGENLBDAPM_ACOMBAFFJCH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGGENLBDAPM_ACOMBAFFJCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ADFIPDLKAMI = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ADFIPDLKAMI { static constexpr ::std::uintptr_t rva = 0x17757EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADFIPDLKAMI"; using Fn = Fn_ADFIPDLKAMI; };
    ::System::Void ADFIPDLKAMI(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGGENLBDAPM_ADFIPDLKAMI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGGENLBDAPM_ADFIPDLKAMI_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ADFIPDLKAMI_2 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::UnityEngine::Object*, const ::MethodInfo*);
    struct Hook_ADFIPDLKAMI_2 { static constexpr ::std::uintptr_t rva = 0x17757FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADFIPDLKAMI"; using Fn = Fn_ADFIPDLKAMI_2; };
    ::System::Void ADFIPDLKAMI_2(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::UnityEngine::Object* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGGENLBDAPM_ADFIPDLKAMI_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::UnityEngine::Object*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGGENLBDAPM_ADFIPDLKAMI_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ADFIPDLKAMI_3 = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::UnityEngine::Object*, ::System::Single, const ::MethodInfo*);
    struct Hook_ADFIPDLKAMI_3 { static constexpr ::std::uintptr_t rva = 0x17758050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADFIPDLKAMI"; using Fn = Fn_ADFIPDLKAMI_3; };
    ::System::Void ADFIPDLKAMI_3(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::UnityEngine::Object* a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGGENLBDAPM_ADFIPDLKAMI_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::UnityEngine::Object*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGGENLBDAPM_ADFIPDLKAMI_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_HFFMFBHGAOL = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_HFFMFBHGAOL { static constexpr ::std::uintptr_t rva = 0x177581E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFFMFBHGAOL"; using Fn = Fn_HFFMFBHGAOL; };
    ::System::Void HFFMFBHGAOL(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGGENLBDAPM_HFFMFBHGAOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGGENLBDAPM_HFFMFBHGAOL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGGENLBDAPM) == 0x18, "HGGENLBDAPM size mismatch");
static_assert(offsetof(HGGENLBDAPM, CNBMIHILLFE) == 0x10, "HGGENLBDAPM.CNBMIHILLFE offset mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LNAKIEMEDGI_KHGKIBOBPMF_OFFSET UNITYSDK_OFFSET(0xC79E500)
#define LNAKIEMEDGI_IFEHIGHECNJ_OFFSET UNITYSDK_OFFSET(0xC79E560)
#define LNAKIEMEDGI_LMFDONKACOG_OFFSET UNITYSDK_OFFSET(0xC79E5C0)
#define LNAKIEMEDGI_FHJFAACBEPM_OFFSET UNITYSDK_OFFSET(0xC79E620)
#define LNAKIEMEDGI_HOGOBFFHMPO_OFFSET UNITYSDK_OFFSET(0xC79E680)
#define LNAKIEMEDGI_IDEEBMEBLFM_OFFSET UNITYSDK_OFFSET(0xC79E760)
#define LNAKIEMEDGI_PIOGGIODLIL_OFFSET UNITYSDK_OFFSET(0xC79E770)
#define LNAKIEMEDGI_HBPBKHEMPEA_OFFSET UNITYSDK_OFFSET(0xC79E840)
#define LNAKIEMEDGI_GDHLLAEFMJH_OFFSET UNITYSDK_OFFSET(0xC79E890)
#define LNAKIEMEDGI_BMPAJEJFCDN_OFFSET UNITYSDK_OFFSET(0xC79E950)
#define LNAKIEMEDGI_ANDOLMMMEHL_OFFSET UNITYSDK_OFFSET(0xC79E9B0)
#define LNAKIEMEDGI_MGPJOMBFFCB_OFFSET UNITYSDK_OFFSET(0xC79EA80)
#define LNAKIEMEDGI_ILLNIJDLKIG_OFFSET UNITYSDK_OFFSET(0xC79EB00)

namespace offsets {
struct LNAKIEMEDGI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77011u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_JKMDBPBGECK = 0x76520u;
    static constexpr ::std::uintptr_t kRva_KHGKIBOBPMF = 0xC79E500u;
    static constexpr ::std::uintptr_t kRva_IFEHIGHECNJ = 0xC79E560u;
    static constexpr ::std::uintptr_t kRva_LMFDONKACOG = 0xC79E5C0u;
    static constexpr ::std::uintptr_t kRva_FHJFAACBEPM = 0xC79E620u;
    static constexpr ::std::uintptr_t kRva_HOGOBFFHMPO = 0xC79E680u;
    static constexpr ::std::uintptr_t kRva_IDEEBMEBLFM = 0xC79E760u;
    static constexpr ::std::uintptr_t kRva_PIOGGIODLIL = 0xC79E770u;
    static constexpr ::std::uintptr_t kRva_HBPBKHEMPEA = 0xC79E840u;
    static constexpr ::std::uintptr_t kRva_GDHLLAEFMJH = 0xC79E890u;
    static constexpr ::std::uintptr_t kRva_BMPAJEJFCDN = 0xC79E950u;
    static constexpr ::std::uintptr_t kRva_ANDOLMMMEHL = 0xC79E9B0u;
    static constexpr ::std::uintptr_t kRva_MGPJOMBFFCB = 0xC79EA80u;
    static constexpr ::std::uintptr_t kRva_ILLNIJDLKIG = 0xC79EB00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LNAKIEMEDGI_TypeDefinitionIndex = 77011u;
#pragma pack(push, 1)
class LNAKIEMEDGI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Shader** StaticGet_JKMDBPBGECK() noexcept {
        return reinterpret_cast<::UnityEngine::Shader**>(::Il2CppClass::GetStaticFieldFromIndex(LNAKIEMEDGI_TypeDefinitionIndex, 0x76520u));
    }
    using Fn_KHGKIBOBPMF = ::UnityEngine::Mesh* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_KHGKIBOBPMF { static constexpr ::std::uintptr_t rva = 0xC79E500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGKIBOBPMF"; using Fn = Fn_KHGKIBOBPMF; };
    static ::UnityEngine::Mesh* KHGKIBOBPMF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNAKIEMEDGI_KHGKIBOBPMF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNAKIEMEDGI_KHGKIBOBPMF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IFEHIGHECNJ = ::UnityEngine::Material* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_IFEHIGHECNJ { static constexpr ::std::uintptr_t rva = 0xC79E560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFEHIGHECNJ"; using Fn = Fn_IFEHIGHECNJ; };
    static ::UnityEngine::Material* IFEHIGHECNJ(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNAKIEMEDGI_IFEHIGHECNJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNAKIEMEDGI_IFEHIGHECNJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LMFDONKACOG = ::UnityEngine::Shader* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_LMFDONKACOG { static constexpr ::std::uintptr_t rva = 0xC79E5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMFDONKACOG"; using Fn = Fn_LMFDONKACOG; };
    static ::UnityEngine::Shader* LMFDONKACOG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNAKIEMEDGI_LMFDONKACOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Shader* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNAKIEMEDGI_LMFDONKACOG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FHJFAACBEPM = ::UnityEngine::ComputeShader* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FHJFAACBEPM { static constexpr ::std::uintptr_t rva = 0xC79E620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHJFAACBEPM"; using Fn = Fn_FHJFAACBEPM; };
    static ::UnityEngine::ComputeShader* FHJFAACBEPM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNAKIEMEDGI_FHJFAACBEPM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::ComputeShader* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNAKIEMEDGI_FHJFAACBEPM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HOGOBFFHMPO = ::System::Void (*)(::UnityEngine::Material*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HOGOBFFHMPO { static constexpr ::std::uintptr_t rva = 0xC79E680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOGOBFFHMPO"; using Fn = Fn_HOGOBFFHMPO; };
    static ::System::Void HOGOBFFHMPO(::UnityEngine::Material* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNAKIEMEDGI_HOGOBFFHMPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNAKIEMEDGI_HOGOBFFHMPO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IDEEBMEBLFM = ::UnityEngine::Material* (*)(const ::MethodInfo*);
    struct Hook_IDEEBMEBLFM { static constexpr ::std::uintptr_t rva = 0xC79E760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDEEBMEBLFM"; using Fn = Fn_IDEEBMEBLFM; };
    static ::UnityEngine::Material* IDEEBMEBLFM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNAKIEMEDGI_IDEEBMEBLFM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNAKIEMEDGI_IDEEBMEBLFM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_PIOGGIODLIL = ::UnityEngine::Shader* (*)(const ::MethodInfo*);
    struct Hook_PIOGGIODLIL { static constexpr ::std::uintptr_t rva = 0xC79E770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIOGGIODLIL"; using Fn = Fn_PIOGGIODLIL; };
    static ::UnityEngine::Shader* PIOGGIODLIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNAKIEMEDGI_PIOGGIODLIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Shader* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNAKIEMEDGI_PIOGGIODLIL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HBPBKHEMPEA = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HBPBKHEMPEA { static constexpr ::std::uintptr_t rva = 0xC79E840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HBPBKHEMPEA"; using Fn = Fn_HBPBKHEMPEA; };
    static ::System::String* HBPBKHEMPEA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNAKIEMEDGI_HBPBKHEMPEA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNAKIEMEDGI_HBPBKHEMPEA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GDHLLAEFMJH = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GDHLLAEFMJH { static constexpr ::std::uintptr_t rva = 0xC79E890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDHLLAEFMJH"; using Fn = Fn_GDHLLAEFMJH; };
    static ::System::String* GDHLLAEFMJH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNAKIEMEDGI_GDHLLAEFMJH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNAKIEMEDGI_GDHLLAEFMJH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BMPAJEJFCDN = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_BMPAJEJFCDN { static constexpr ::std::uintptr_t rva = 0xC79E950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMPAJEJFCDN"; using Fn = Fn_BMPAJEJFCDN; };
    static ::System::String* BMPAJEJFCDN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNAKIEMEDGI_BMPAJEJFCDN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNAKIEMEDGI_BMPAJEJFCDN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ANDOLMMMEHL = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ANDOLMMMEHL { static constexpr ::std::uintptr_t rva = 0xC79E9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANDOLMMMEHL"; using Fn = Fn_ANDOLMMMEHL; };
    static ::System::String* ANDOLMMMEHL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNAKIEMEDGI_ANDOLMMMEHL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNAKIEMEDGI_ANDOLMMMEHL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MGPJOMBFFCB = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_MGPJOMBFFCB { static constexpr ::std::uintptr_t rva = 0xC79EA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGPJOMBFFCB"; using Fn = Fn_MGPJOMBFFCB; };
    static ::System::String* MGPJOMBFFCB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNAKIEMEDGI_MGPJOMBFFCB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNAKIEMEDGI_MGPJOMBFFCB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ILLNIJDLKIG = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ILLNIJDLKIG { static constexpr ::std::uintptr_t rva = 0xC79EB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILLNIJDLKIG"; using Fn = Fn_ILLNIJDLKIG; };
    static ::System::String* ILLNIJDLKIG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LNAKIEMEDGI_ILLNIJDLKIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LNAKIEMEDGI_ILLNIJDLKIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LNAKIEMEDGI) == 0x10, "LNAKIEMEDGI size mismatch");
UNITYSDK_DIAG_POP

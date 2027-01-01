#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCPGAMOEIMK_FMBLMFGHLCP_OFFSET UNITYSDK_OFFSET(0xBFCD540)
#define JCPGAMOEIMK_NALLEIKKDJD_OFFSET UNITYSDK_OFFSET(0xBFCD680)
#define JCPGAMOEIMK_IIFJCDAPKDG_OFFSET UNITYSDK_OFFSET(0xBFCD7C0)

namespace offsets {
struct JCPGAMOEIMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72930u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FMBLMFGHLCP = 0xBFCD540u;
    static constexpr ::std::uintptr_t kRva_NALLEIKKDJD = 0xBFCD680u;
    static constexpr ::std::uintptr_t kRva_IIFJCDAPKDG = 0xBFCD7C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCPGAMOEIMK_TypeDefinitionIndex = 72930u;
#pragma pack(push, 1)
class JCPGAMOEIMK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FMBLMFGHLCP = ::UnityEngine::Camera* (*)(const ::MethodInfo*);
    struct Hook_FMBLMFGHLCP { static constexpr ::std::uintptr_t rva = 0xBFCD540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMBLMFGHLCP"; using Fn = Fn_FMBLMFGHLCP; };
    static ::UnityEngine::Camera* FMBLMFGHLCP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCPGAMOEIMK_FMBLMFGHLCP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCPGAMOEIMK_FMBLMFGHLCP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NALLEIKKDJD = ::UnityEngine::Camera* (*)(const ::MethodInfo*);
    struct Hook_NALLEIKKDJD { static constexpr ::std::uintptr_t rva = 0xBFCD680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NALLEIKKDJD"; using Fn = Fn_NALLEIKKDJD; };
    static ::UnityEngine::Camera* NALLEIKKDJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCPGAMOEIMK_NALLEIKKDJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Camera* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCPGAMOEIMK_NALLEIKKDJD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IIFJCDAPKDG = ::Il2CppArray<::System::String*>* (*)(::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_IIFJCDAPKDG { static constexpr ::std::uintptr_t rva = 0xBFCD7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIFJCDAPKDG"; using Fn = Fn_IIFJCDAPKDG; };
    static ::Il2CppArray<::System::String*>* IIFJCDAPKDG(::Il2CppArray<::System::String*>* a1, ::Il2CppArray<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCPGAMOEIMK_IIFJCDAPKDG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(::Il2CppArray<::System::String*>*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCPGAMOEIMK_IIFJCDAPKDG_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCPGAMOEIMK) == 0x10, "JCPGAMOEIMK size mismatch");
UNITYSDK_DIAG_POP

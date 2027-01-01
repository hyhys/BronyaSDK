#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define ILHINFLHPMH_BMJDDDPKOGN_OFFSET UNITYSDK_OFFSET(0x20D46DF0)
#define ILHINFLHPMH_AJBOCDAFALJ_OFFSET UNITYSDK_OFFSET(0x20D46E00)
#define ILHINFLHPMH_AJBOCDAFALJ_OFFSET_2 UNITYSDK_OFFSET(0x20D470C0)
#define ILHINFLHPMH_AJBOCDAFALJ_OFFSET_3 UNITYSDK_OFFSET(0x20D474E0)
#define ILHINFLHPMH_AJBOCDAFALJ_OFFSET_4 UNITYSDK_OFFSET(0x20D47880)

namespace offsets {
struct ILHINFLHPMH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45814u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BMJDDDPKOGN = 0x20D46DF0u;
    static constexpr ::std::uintptr_t kRva_AJBOCDAFALJ = 0x20D46E00u;
    static constexpr ::std::uintptr_t kRva_AJBOCDAFALJ_2 = 0x20D470C0u;
    static constexpr ::std::uintptr_t kRva_AJBOCDAFALJ_3 = 0x20D474E0u;
    static constexpr ::std::uintptr_t kRva_AJBOCDAFALJ_4 = 0x20D47880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILHINFLHPMH_TypeDefinitionIndex = 45814u;
#pragma pack(push, 1)
class ILHINFLHPMH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BMJDDDPKOGN = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_BMJDDDPKOGN { static constexpr ::std::uintptr_t rva = 0x20D46DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMJDDDPKOGN"; using Fn = Fn_BMJDDDPKOGN; };
    static ::System::Void BMJDDDPKOGN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILHINFLHPMH_BMJDDDPKOGN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILHINFLHPMH_BMJDDDPKOGN_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_AJBOCDAFALJ = ::UnityEngine::Texture2D* (*)(::UnityEngine::Color, ::UnityEngine::Texture2D*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AJBOCDAFALJ { static constexpr ::std::uintptr_t rva = 0x20D46E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJBOCDAFALJ"; using Fn = Fn_AJBOCDAFALJ; };
    static ::UnityEngine::Texture2D* AJBOCDAFALJ(::UnityEngine::Color a1, ::UnityEngine::Texture2D* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILHINFLHPMH_AJBOCDAFALJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(::UnityEngine::Color, ::UnityEngine::Texture2D*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILHINFLHPMH_AJBOCDAFALJ_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AJBOCDAFALJ_2 = ::UnityEngine::Texture2D* (*)(::UnityEngine::Color, ::UnityEngine::Color, ::UnityEngine::Texture2D*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AJBOCDAFALJ_2 { static constexpr ::std::uintptr_t rva = 0x20D470C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJBOCDAFALJ"; using Fn = Fn_AJBOCDAFALJ_2; };
    static ::UnityEngine::Texture2D* AJBOCDAFALJ_2(::UnityEngine::Color a1, ::UnityEngine::Color a2, ::UnityEngine::Texture2D* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILHINFLHPMH_AJBOCDAFALJ_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(::UnityEngine::Color, ::UnityEngine::Color, ::UnityEngine::Texture2D*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILHINFLHPMH_AJBOCDAFALJ_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AJBOCDAFALJ_3 = ::UnityEngine::Texture2D* (*)(::UnityEngine::Gradient*, ::UnityEngine::Texture2D*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AJBOCDAFALJ_3 { static constexpr ::std::uintptr_t rva = 0x20D474E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJBOCDAFALJ"; using Fn = Fn_AJBOCDAFALJ_3; };
    static ::UnityEngine::Texture2D* AJBOCDAFALJ_3(::UnityEngine::Gradient* a1, ::UnityEngine::Texture2D* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILHINFLHPMH_AJBOCDAFALJ_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(::UnityEngine::Gradient*, ::UnityEngine::Texture2D*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILHINFLHPMH_AJBOCDAFALJ_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AJBOCDAFALJ_4 = ::UnityEngine::Texture2D* (*)(::UnityEngine::Gradient*, ::UnityEngine::Gradient*, ::UnityEngine::Texture2D*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AJBOCDAFALJ_4 { static constexpr ::std::uintptr_t rva = 0x20D47880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJBOCDAFALJ"; using Fn = Fn_AJBOCDAFALJ_4; };
    static ::UnityEngine::Texture2D* AJBOCDAFALJ_4(::UnityEngine::Gradient* a1, ::UnityEngine::Gradient* a2, ::UnityEngine::Texture2D* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ILHINFLHPMH_AJBOCDAFALJ_OFFSET_4 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(::UnityEngine::Gradient*, ::UnityEngine::Gradient*, ::UnityEngine::Texture2D*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ILHINFLHPMH_AJBOCDAFALJ_OFFSET_4);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILHINFLHPMH) == 0x10, "ILHINFLHPMH size mismatch");
UNITYSDK_DIAG_POP

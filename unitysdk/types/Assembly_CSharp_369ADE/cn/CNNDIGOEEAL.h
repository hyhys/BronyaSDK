#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CNNDIGOEEAL_IIOPKPJHFMB_OFFSET UNITYSDK_OFFSET(0xEFFEA80)
#define CNNDIGOEEAL_IIOPKPJHFMB_OFFSET_2 UNITYSDK_OFFSET(0xEFFEFC0)
#define CNNDIGOEEAL_LENGEDANEEH_OFFSET UNITYSDK_OFFSET(0xEFFF6D0)
#define CNNDIGOEEAL_LENGEDANEEH_OFFSET_2 UNITYSDK_OFFSET(0xEFFF770)

namespace offsets {
struct CNNDIGOEEAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77009u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IIOPKPJHFMB = 0xEFFEA80u;
    static constexpr ::std::uintptr_t kRva_IIOPKPJHFMB_2 = 0xEFFEFC0u;
    static constexpr ::std::uintptr_t kRva_LENGEDANEEH = 0xEFFF6D0u;
    static constexpr ::std::uintptr_t kRva_LENGEDANEEH_2 = 0xEFFF770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CNNDIGOEEAL_TypeDefinitionIndex = 77009u;
#pragma pack(push, 1)
class CNNDIGOEEAL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IIOPKPJHFMB = ::UnityEngine::MaterialPropertyBlock* (*)(::UnityEngine::MaterialPropertyBlock*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_IIOPKPJHFMB { static constexpr ::std::uintptr_t rva = 0xEFFEA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIOPKPJHFMB"; using Fn = Fn_IIOPKPJHFMB; };
    static ::UnityEngine::MaterialPropertyBlock* IIOPKPJHFMB(::UnityEngine::MaterialPropertyBlock* a1, ::Il2CppList<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNNDIGOEEAL_IIOPKPJHFMB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::MaterialPropertyBlock* (*)(::UnityEngine::MaterialPropertyBlock*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNNDIGOEEAL_IIOPKPJHFMB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IIOPKPJHFMB_2 = ::UnityEngine::MaterialPropertyBlock* (*)(::UnityEngine::MaterialPropertyBlock*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_IIOPKPJHFMB_2 { static constexpr ::std::uintptr_t rva = 0xEFFEFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IIOPKPJHFMB"; using Fn = Fn_IIOPKPJHFMB_2; };
    static ::UnityEngine::MaterialPropertyBlock* IIOPKPJHFMB_2(::UnityEngine::MaterialPropertyBlock* a1, ::Il2CppList<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNNDIGOEEAL_IIOPKPJHFMB_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::MaterialPropertyBlock* (*)(::UnityEngine::MaterialPropertyBlock*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNNDIGOEEAL_IIOPKPJHFMB_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LENGEDANEEH = ::System::Void (*)(::UnityEngine::Renderer*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_LENGEDANEEH { static constexpr ::std::uintptr_t rva = 0xEFFF6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LENGEDANEEH"; using Fn = Fn_LENGEDANEEH; };
    static ::System::Void LENGEDANEEH(::UnityEngine::Renderer* a1, ::Il2CppList<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNNDIGOEEAL_LENGEDANEEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Renderer*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNNDIGOEEAL_LENGEDANEEH_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LENGEDANEEH_2 = ::System::Void (*)(::UnityEngine::Renderer*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_LENGEDANEEH_2 { static constexpr ::std::uintptr_t rva = 0xEFFF770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LENGEDANEEH"; using Fn = Fn_LENGEDANEEH_2; };
    static ::System::Void LENGEDANEEH_2(::UnityEngine::Renderer* a1, ::Il2CppList<::System::Int32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CNNDIGOEEAL_LENGEDANEEH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Renderer*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CNNDIGOEEAL_LENGEDANEEH_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CNNDIGOEEAL) == 0x10, "CNNDIGOEEAL size mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OBOCABOPCON_PMPFPGDDFCA_CTOR_OFFSET UNITYSDK_OFFSET(0xCE69B90)
#define OBOCABOPCON_PMPFPGDDFCA_GET_SOURCE_OFFSET UNITYSDK_OFFSET(0xCE69EC0)
#define OBOCABOPCON_PMPFPGDDFCA_GET_OBJECTDATA_OFFSET UNITYSDK_OFFSET(0xCE69ED0)
#define OBOCABOPCON_PMPFPGDDFCA_GET_ISOVERPANEL_OFFSET UNITYSDK_OFFSET(0xCE69EE0)

namespace offsets {
struct OBOCABOPCON__PMPFPGDDFCA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86698u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Source_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ObjectData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsOverPanel_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE69B90u;
    static constexpr ::std::uintptr_t kRva_get_Source = 0xCE69EC0u;
    static constexpr ::std::uintptr_t kRva_get_ObjectData = 0xCE69ED0u;
    static constexpr ::std::uintptr_t kRva_get_IsOverPanel = 0xCE69EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OBOCABOPCON__PMPFPGDDFCA_TypeDefinitionIndex = 86698u;
#pragma pack(push, 1)
class OBOCABOPCON__PMPFPGDDFCA : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* m_Source_k_u_BackingField; // 0x10
    ::Il2CppObject* m_ObjectData_k_u_BackingField; // 0x18
    ::System::Boolean m_IsOverPanel_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE69B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, ::Il2CppObject* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOCABOPCON_PMPFPGDDFCA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOCABOPCON_PMPFPGDDFCA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Source = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Source { static constexpr ::std::uintptr_t rva = 0xCE69EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Source"; using Fn = Fn_get_Source; };
    ::UnityEngine::GameObject* get_Source(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOCABOPCON_PMPFPGDDFCA_GET_SOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOCABOPCON_PMPFPGDDFCA_GET_SOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ObjectData = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ObjectData { static constexpr ::std::uintptr_t rva = 0xCE69ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ObjectData"; using Fn = Fn_get_ObjectData; };
    ::Il2CppObject* get_ObjectData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOCABOPCON_PMPFPGDDFCA_GET_OBJECTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOCABOPCON_PMPFPGDDFCA_GET_OBJECTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOverPanel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOverPanel { static constexpr ::std::uintptr_t rva = 0xCE69EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOverPanel"; using Fn = Fn_get_IsOverPanel; };
    ::System::Boolean get_IsOverPanel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OBOCABOPCON_PMPFPGDDFCA_GET_ISOVERPANEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OBOCABOPCON_PMPFPGDDFCA_GET_ISOVERPANEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OBOCABOPCON__PMPFPGDDFCA) == 0x28, "OBOCABOPCON__PMPFPGDDFCA size mismatch");
static_assert(offsetof(OBOCABOPCON__PMPFPGDDFCA, m_Source_k_u_BackingField) == 0x10, "OBOCABOPCON__PMPFPGDDFCA.m_Source_k_u_BackingField offset mismatch");
static_assert(offsetof(OBOCABOPCON__PMPFPGDDFCA, m_ObjectData_k_u_BackingField) == 0x18, "OBOCABOPCON__PMPFPGDDFCA.m_ObjectData_k_u_BackingField offset mismatch");
static_assert(offsetof(OBOCABOPCON__PMPFPGDDFCA, m_IsOverPanel_k_u_BackingField) == 0x20, "OBOCABOPCON__PMPFPGDDFCA.m_IsOverPanel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

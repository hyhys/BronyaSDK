#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CHMDMFJNNGN_GHCALEEJGAD_CTOR_OFFSET UNITYSDK_OFFSET(0xE2B8900)
#define CHMDMFJNNGN_GHCALEEJGAD_GET_PRESENTATION_OFFSET UNITYSDK_OFFSET(0xE2B9B40)
#define CHMDMFJNNGN_GHCALEEJGAD_GET_DATA_OFFSET UNITYSDK_OFFSET(0xE2B9B50)
#define CHMDMFJNNGN_GHCALEEJGAD_GET_VERSION_OFFSET UNITYSDK_OFFSET(0xE2B9B60)
#define CHMDMFJNNGN_GHCALEEJGAD_GET_PLAY_OFFSET UNITYSDK_OFFSET(0xE2B9B70)
#define CHMDMFJNNGN_GHCALEEJGAD_SET_PLAY_OFFSET UNITYSDK_OFFSET(0xE2B9B80)
#define CHMDMFJNNGN_GHCALEEJGAD_GET_COMPLETION_OFFSET UNITYSDK_OFFSET(0xE2B9B90)

namespace offsets {
struct CHMDMFJNNGN__GHCALEEJGAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86312u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Completion_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Play_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Data_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Presentation_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Version_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2B8900u;
    static constexpr ::std::uintptr_t kRva_get_Presentation = 0xE2B9B40u;
    static constexpr ::std::uintptr_t kRva_get_Data = 0xE2B9B50u;
    static constexpr ::std::uintptr_t kRva_get_Version = 0xE2B9B60u;
    static constexpr ::std::uintptr_t kRva_get_Play = 0xE2B9B70u;
    static constexpr ::std::uintptr_t kRva_set_Play = 0xE2B9B80u;
    static constexpr ::std::uintptr_t kRva_get_Completion = 0xE2B9B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHMDMFJNNGN__GHCALEEJGAD_TypeDefinitionIndex = 86312u;
#pragma pack(push, 1)
class CHMDMFJNNGN__GHCALEEJGAD : public ::Il2CppObject {
public:
    ::Cysharp::Threading::Tasks::UniTaskCompletionSource* m_Completion_k_u_BackingField; // 0x10
    ::DCHMIMANDOP* m_Play_k_u_BackingField; // 0x18
    ::HIBIKELKJGH* m_Data_k_u_BackingField; // 0x20
    ::CCPMBMBJFIB* m_Presentation_k_u_BackingField; // 0x28
    ::System::Int32 m_Version_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HIBIKELKJGH*, ::System::Int32, ::CCPMBMBJFIB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2B8900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HIBIKELKJGH* a1, ::System::Int32 a2, ::CCPMBMBJFIB* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHMDMFJNNGN_GHCALEEJGAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIBIKELKJGH*, ::System::Int32, ::CCPMBMBJFIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHMDMFJNNGN_GHCALEEJGAD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Presentation = ::CCPMBMBJFIB* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Presentation { static constexpr ::std::uintptr_t rva = 0xE2B9B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Presentation"; using Fn = Fn_get_Presentation; };
    ::CCPMBMBJFIB* get_Presentation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHMDMFJNNGN_GHCALEEJGAD_GET_PRESENTATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CCPMBMBJFIB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHMDMFJNNGN_GHCALEEJGAD_GET_PRESENTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Data = ::HIBIKELKJGH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Data { static constexpr ::std::uintptr_t rva = 0xE2B9B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Data"; using Fn = Fn_get_Data; };
    ::HIBIKELKJGH* get_Data(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHMDMFJNNGN_GHCALEEJGAD_GET_DATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HIBIKELKJGH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHMDMFJNNGN_GHCALEEJGAD_GET_DATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Version = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Version { static constexpr ::std::uintptr_t rva = 0xE2B9B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Version"; using Fn = Fn_get_Version; };
    ::System::Int32 get_Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHMDMFJNNGN_GHCALEEJGAD_GET_VERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHMDMFJNNGN_GHCALEEJGAD_GET_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Play = ::DCHMIMANDOP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Play { static constexpr ::std::uintptr_t rva = 0xE2B9B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Play"; using Fn = Fn_get_Play; };
    ::DCHMIMANDOP* get_Play(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHMDMFJNNGN_GHCALEEJGAD_GET_PLAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DCHMIMANDOP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHMDMFJNNGN_GHCALEEJGAD_GET_PLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Play = ::System::Void (*)(void*, ::DCHMIMANDOP*, const ::MethodInfo*);
    struct Hook_set_Play { static constexpr ::std::uintptr_t rva = 0xE2B9B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Play"; using Fn = Fn_set_Play; };
    ::System::Void set_Play(::DCHMIMANDOP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHMDMFJNNGN_GHCALEEJGAD_SET_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DCHMIMANDOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHMDMFJNNGN_GHCALEEJGAD_SET_PLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Completion = ::Cysharp::Threading::Tasks::UniTaskCompletionSource* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Completion { static constexpr ::std::uintptr_t rva = 0xE2B9B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Completion"; using Fn = Fn_get_Completion; };
    ::Cysharp::Threading::Tasks::UniTaskCompletionSource* get_Completion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHMDMFJNNGN_GHCALEEJGAD_GET_COMPLETION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskCompletionSource* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHMDMFJNNGN_GHCALEEJGAD_GET_COMPLETION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHMDMFJNNGN__GHCALEEJGAD) == 0x38, "CHMDMFJNNGN__GHCALEEJGAD size mismatch");
static_assert(offsetof(CHMDMFJNNGN__GHCALEEJGAD, m_Completion_k_u_BackingField) == 0x10, "CHMDMFJNNGN__GHCALEEJGAD.m_Completion_k_u_BackingField offset mismatch");
static_assert(offsetof(CHMDMFJNNGN__GHCALEEJGAD, m_Play_k_u_BackingField) == 0x18, "CHMDMFJNNGN__GHCALEEJGAD.m_Play_k_u_BackingField offset mismatch");
static_assert(offsetof(CHMDMFJNNGN__GHCALEEJGAD, m_Data_k_u_BackingField) == 0x20, "CHMDMFJNNGN__GHCALEEJGAD.m_Data_k_u_BackingField offset mismatch");
static_assert(offsetof(CHMDMFJNNGN__GHCALEEJGAD, m_Presentation_k_u_BackingField) == 0x28, "CHMDMFJNNGN__GHCALEEJGAD.m_Presentation_k_u_BackingField offset mismatch");
static_assert(offsetof(CHMDMFJNNGN__GHCALEEJGAD, m_Version_k_u_BackingField) == 0x30, "CHMDMFJNNGN__GHCALEEJGAD.m_Version_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

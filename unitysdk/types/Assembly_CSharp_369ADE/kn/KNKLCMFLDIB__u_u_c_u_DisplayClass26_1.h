#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KNKLCMFLDIB_U_U_C_U_DISPLAYCLASS26_1_CTOR_OFFSET UNITYSDK_OFFSET(0xC4E23D0)
#define KNKLCMFLDIB_U_U_C_U_DISPLAYCLASS26_1_LOADTRACKVISUALSTREAMINGITEMS_B_0_OFFSET UNITYSDK_OFFSET(0xC4E3450)
#define KNKLCMFLDIB_U_U_C_U_DISPLAYCLASS26_1_LOADTRACKVISUALSTREAMINGITEMS_B_1_OFFSET UNITYSDK_OFFSET(0xC4E34A0)
#define KNKLCMFLDIB_U_U_C_U_DISPLAYCLASS26_1_LOADTRACKVISUALSTREAMINGITEMS_B_2_OFFSET UNITYSDK_OFFSET(0xC4E34F0)

namespace offsets {
struct KNKLCMFLDIB__u_u_c_u_DisplayClass26_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83475u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_runtime = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4E23D0u;
    static constexpr ::std::uintptr_t kRva_u_u_LoadTrackVisualStreamingItems_b_u_0 = 0xC4E3450u;
    static constexpr ::std::uintptr_t kRva_u_u_LoadTrackVisualStreamingItems_b_u_1 = 0xC4E34A0u;
    static constexpr ::std::uintptr_t kRva_u_u_LoadTrackVisualStreamingItems_b_u_2 = 0xC4E34F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNKLCMFLDIB__u_u_c_u_DisplayClass26_1_TypeDefinitionIndex = 83475u;
#pragma pack(push, 1)
class KNKLCMFLDIB__u_u_c_u_DisplayClass26_1 : public ::Il2CppObject {
public:
    ::KNKLCMFLDIB__u_u_c_u_DisplayClass26_0* CS_u_8_u_locals1; // 0x10
    ::KNKLCMFLDIB__JOIHKAICKJF* runtime; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4E23D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNKLCMFLDIB_U_U_C_U_DISPLAYCLASS26_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNKLCMFLDIB_U_U_C_U_DISPLAYCLASS26_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_LoadTrackVisualStreamingItems_b_u_0 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_u_u_LoadTrackVisualStreamingItems_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC4E3450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_LoadTrackVisualStreamingItems>b__0"; using Fn = Fn_u_u_LoadTrackVisualStreamingItems_b_u_0; };
    ::System::Void u_u_LoadTrackVisualStreamingItems_b_u_0(::UnityEngine::GameObject* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNKLCMFLDIB_U_U_C_U_DISPLAYCLASS26_1_LOADTRACKVISUALSTREAMINGITEMS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNKLCMFLDIB_U_U_C_U_DISPLAYCLASS26_1_LOADTRACKVISUALSTREAMINGITEMS_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_LoadTrackVisualStreamingItems_b_u_1 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_u_u_LoadTrackVisualStreamingItems_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC4E34A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_LoadTrackVisualStreamingItems>b__1"; using Fn = Fn_u_u_LoadTrackVisualStreamingItems_b_u_1; };
    ::System::Void u_u_LoadTrackVisualStreamingItems_b_u_1(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, ::RPG::Client::OpenWorld::StreamingItemData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNKLCMFLDIB_U_U_C_U_DISPLAYCLASS26_1_LOADTRACKVISUALSTREAMINGITEMS_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNKLCMFLDIB_U_U_C_U_DISPLAYCLASS26_1_LOADTRACKVISUALSTREAMINGITEMS_B_1_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_u_u_LoadTrackVisualStreamingItems_b_u_2 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_u_u_LoadTrackVisualStreamingItems_b_u_2 { static constexpr ::std::uintptr_t rva = 0xC4E34F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_LoadTrackVisualStreamingItems>b__2"; using Fn = Fn_u_u_LoadTrackVisualStreamingItems_b_u_2; };
    ::System::Void u_u_LoadTrackVisualStreamingItems_b_u_2(::UnityEngine::GameObject* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNKLCMFLDIB_U_U_C_U_DISPLAYCLASS26_1_LOADTRACKVISUALSTREAMINGITEMS_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNKLCMFLDIB_U_U_C_U_DISPLAYCLASS26_1_LOADTRACKVISUALSTREAMINGITEMS_B_2_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNKLCMFLDIB__u_u_c_u_DisplayClass26_1) == 0x20, "KNKLCMFLDIB__u_u_c_u_DisplayClass26_1 size mismatch");
static_assert(offsetof(KNKLCMFLDIB__u_u_c_u_DisplayClass26_1, CS_u_8_u_locals1) == 0x10, "KNKLCMFLDIB__u_u_c_u_DisplayClass26_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(KNKLCMFLDIB__u_u_c_u_DisplayClass26_1, runtime) == 0x18, "KNKLCMFLDIB__u_u_c_u_DisplayClass26_1.runtime offset mismatch");
UNITYSDK_DIAG_POP

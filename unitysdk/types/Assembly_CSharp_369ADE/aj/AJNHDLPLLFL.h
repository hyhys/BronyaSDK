#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define AJNHDLPLLFL_CTOR_OFFSET UNITYSDK_OFFSET(0x16D14180)
#define AJNHDLPLLFL_GET_BOARDRUNTIMEID_OFFSET UNITYSDK_OFFSET(0x16D14190)
#define AJNHDLPLLFL_GET_DICERUNTIMEID_OFFSET UNITYSDK_OFFSET(0x16D141A0)
#define AJNHDLPLLFL_DJMAKDCNPDA_OFFSET UNITYSDK_OFFSET(0x16D141B0)
#define AJNHDLPLLFL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x16D145D0)
#define AJNHDLPLLFL_BJMDOBIBLEP_OFFSET UNITYSDK_OFFSET(0x16D146C0)

namespace offsets {
struct AJNHDLPLLFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81111u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DiceRuntimeID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BoardRuntimeID_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16D14180u;
    static constexpr ::std::uintptr_t kRva_get_BoardRuntimeID = 0x16D14190u;
    static constexpr ::std::uintptr_t kRva_get_DiceRuntimeID = 0x16D141A0u;
    static constexpr ::std::uintptr_t kRva_DJMAKDCNPDA = 0x16D141B0u;
    static constexpr int kSlot_DJMAKDCNPDA = 4;
    static constexpr ::std::uintptr_t kRva_ToString = 0x16D145D0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_BJMDOBIBLEP = 0x16D146C0u;
    static constexpr int kSlot_BJMDOBIBLEP = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AJNHDLPLLFL_TypeDefinitionIndex = 81111u;
#pragma pack(push, 1)
class AJNHDLPLLFL : public ::Il2CppObject {
public:
    using m_ExecuteAsync_d_u_9 = ::AJNHDLPLLFL__m_ExecuteAsync_d_u_9;
    ::System::Int32 m_DiceRuntimeID_k_u_BackingField; // 0x10
    ::System::Int32 m_BoardRuntimeID_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16D14180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJNHDLPLLFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJNHDLPLLFL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_BoardRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BoardRuntimeID { static constexpr ::std::uintptr_t rva = 0x16D14190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BoardRuntimeID"; using Fn = Fn_get_BoardRuntimeID; };
    ::System::Int32 get_BoardRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJNHDLPLLFL_GET_BOARDRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJNHDLPLLFL_GET_BOARDRUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DiceRuntimeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DiceRuntimeID { static constexpr ::std::uintptr_t rva = 0x16D141A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DiceRuntimeID"; using Fn = Fn_get_DiceRuntimeID; };
    ::System::Int32 get_DiceRuntimeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJNHDLPLLFL_GET_DICERUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJNHDLPLLFL_GET_DICERUNTIMEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DJMAKDCNPDA = ::System::String* (*)(void*, ::IMPIEEHBDPL*, const ::MethodInfo*);
    struct Hook_DJMAKDCNPDA { static constexpr ::std::uintptr_t rva = 0x16D141B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DJMAKDCNPDA"; using Fn = Fn_DJMAKDCNPDA; };
    ::System::String* DJMAKDCNPDA(::IMPIEEHBDPL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJNHDLPLLFL_DJMAKDCNPDA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::IMPIEEHBDPL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJNHDLPLLFL_DJMAKDCNPDA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_DJMAKDCNPDA(::IMPIEEHBDPL* a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x16D145D0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJNHDLPLLFL_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJNHDLPLLFL_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_BJMDOBIBLEP = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::IMPIEEHBDPL*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_BJMDOBIBLEP { static constexpr ::std::uintptr_t rva = 0x16D146C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BJMDOBIBLEP"; using Fn = Fn_BJMDOBIBLEP; };
    ::Cysharp::Threading::Tasks::UniTask BJMDOBIBLEP(::IMPIEEHBDPL* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AJNHDLPLLFL_BJMDOBIBLEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::IMPIEEHBDPL*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AJNHDLPLLFL_BJMDOBIBLEP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_BJMDOBIBLEP(::IMPIEEHBDPL* a1, ::System::Threading::CancellationToken a2) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AJNHDLPLLFL) == 0x18, "AJNHDLPLLFL size mismatch");
static_assert(offsetof(AJNHDLPLLFL, m_DiceRuntimeID_k_u_BackingField) == 0x10, "AJNHDLPLLFL.m_DiceRuntimeID_k_u_BackingField offset mismatch");
static_assert(offsetof(AJNHDLPLLFL, m_BoardRuntimeID_k_u_BackingField) == 0x14, "AJNHDLPLLFL.m_BoardRuntimeID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

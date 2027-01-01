#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AHELKINLMHM_IHBDHOOHMLO_CTOR_OFFSET UNITYSDK_OFFSET(0xF586890)
#define AHELKINLMHM_IHBDHOOHMLO_CLEAR_OFFSET UNITYSDK_OFFSET(0xF586780)
#define AHELKINLMHM_IHBDHOOHMLO_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF586810)
#define AHELKINLMHM_IHBDHOOHMLO_GET_PLACEDAVATARBASEIDS_OFFSET UNITYSDK_OFFSET(0xF586880)

namespace offsets {
struct AHELKINLMHM__IHBDHOOHMLO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70689u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PlacedAvatarBaseIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF586890u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF586780u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF586810u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_get_PlacedAvatarBaseIDs = 0xF586880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHELKINLMHM__IHBDHOOHMLO_TypeDefinitionIndex = 70689u;
#pragma pack(push, 1)
class AHELKINLMHM__IHBDHOOHMLO : public ::Il2CppObject {
public:
    ::Il2CppObject* m_PlacedAvatarBaseIDs_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF586890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHELKINLMHM_IHBDHOOHMLO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHELKINLMHM_IHBDHOOHMLO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF586780u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHELKINLMHM_IHBDHOOHMLO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHELKINLMHM_IHBDHOOHMLO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF586810u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHELKINLMHM_IHBDHOOHMLO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHELKINLMHM_IHBDHOOHMLO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_PlacedAvatarBaseIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlacedAvatarBaseIDs { static constexpr ::std::uintptr_t rva = 0xF586880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlacedAvatarBaseIDs"; using Fn = Fn_get_PlacedAvatarBaseIDs; };
    ::Il2CppObject* get_PlacedAvatarBaseIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHELKINLMHM_IHBDHOOHMLO_GET_PLACEDAVATARBASEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHELKINLMHM_IHBDHOOHMLO_GET_PLACEDAVATARBASEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHELKINLMHM__IHBDHOOHMLO) == 0x18, "AHELKINLMHM__IHBDHOOHMLO size mismatch");
static_assert(offsetof(AHELKINLMHM__IHBDHOOHMLO, m_PlacedAvatarBaseIDs_k_u_BackingField) == 0x10, "AHELKINLMHM__IHBDHOOHMLO.m_PlacedAvatarBaseIDs_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

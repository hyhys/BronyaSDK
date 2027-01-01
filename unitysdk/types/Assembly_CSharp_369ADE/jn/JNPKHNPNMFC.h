#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hm/HMKFHBKCFGN.h"

#define JNPKHNPNMFC_CTOR_OFFSET UNITYSDK_OFFSET(0xC1AF960)
#define JNPKHNPNMFC_CLEAR_OFFSET UNITYSDK_OFFSET(0xC1AF6E0)
#define JNPKHNPNMFC_KNCCKBGHLAC_OFFSET UNITYSDK_OFFSET(0xC1AF900)
#define JNPKHNPNMFC_DLBEJAHBOBK_OFFSET UNITYSDK_OFFSET(0xC1AF950)
#define JNPKHNPNMFC_BDGLMELIJHO_OFFSET UNITYSDK_OFFSET(0xC1AF7F0)

namespace offsets {
struct JNPKHNPNMFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73013u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CAAJDHDLEHI = 0x10u;
    static constexpr ::std::size_t kField_FCAIIKJDOHF = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1AF960u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xC1AF6E0u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_KNCCKBGHLAC = 0xC1AF900u;
    static constexpr ::std::uintptr_t kRva_DLBEJAHBOBK = 0xC1AF950u;
    static constexpr ::std::uintptr_t kRva_BDGLMELIJHO = 0xC1AF7F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNPKHNPNMFC_TypeDefinitionIndex = 73013u;
#pragma pack(push, 1)
class JNPKHNPNMFC : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::FBGCEENEKND, ::DDPFPHOOCLN*>* CAAJDHDLEHI; // 0x10
    ::Il2CppArray<::UnityEngine::Material*>* FCAIIKJDOHF; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1AF960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPKHNPNMFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPKHNPNMFC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xC1AF6E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPKHNPNMFC_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPKHNPNMFC_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KNCCKBGHLAC = ::HMKFHBKCFGN (*)(void*, const ::MethodInfo*);
    struct Hook_KNCCKBGHLAC { static constexpr ::std::uintptr_t rva = 0xC1AF900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNCCKBGHLAC"; using Fn = Fn_KNCCKBGHLAC; };
    ::HMKFHBKCFGN KNCCKBGHLAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPKHNPNMFC_KNCCKBGHLAC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HMKFHBKCFGN (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPKHNPNMFC_KNCCKBGHLAC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DLBEJAHBOBK = ::Il2CppArray<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*);
    struct Hook_DLBEJAHBOBK { static constexpr ::std::uintptr_t rva = 0xC1AF950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLBEJAHBOBK"; using Fn = Fn_DLBEJAHBOBK; };
    ::Il2CppArray<::UnityEngine::Material*>* DLBEJAHBOBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPKHNPNMFC_DLBEJAHBOBK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPKHNPNMFC_DLBEJAHBOBK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BDGLMELIJHO = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*);
    struct Hook_BDGLMELIJHO { static constexpr ::std::uintptr_t rva = 0xC1AF7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BDGLMELIJHO"; using Fn = Fn_BDGLMELIJHO; };
    ::System::Void BDGLMELIJHO(::Il2CppArray<::UnityEngine::Material*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNPKHNPNMFC_BDGLMELIJHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNPKHNPNMFC_BDGLMELIJHO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNPKHNPNMFC) == 0x20, "JNPKHNPNMFC size mismatch");
static_assert(offsetof(JNPKHNPNMFC, CAAJDHDLEHI) == 0x10, "JNPKHNPNMFC.CAAJDHDLEHI offset mismatch");
static_assert(offsetof(JNPKHNPNMFC, FCAIIKJDOHF) == 0x18, "JNPKHNPNMFC.FCAIIKJDOHF offset mismatch");
UNITYSDK_DIAG_POP

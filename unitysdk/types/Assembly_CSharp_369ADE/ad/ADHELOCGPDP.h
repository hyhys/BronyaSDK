#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define ADHELOCGPDP_CTOR_OFFSET UNITYSDK_OFFSET(0xBAEE400)
#define ADHELOCGPDP_MKDNKHJGFKI_OFFSET UNITYSDK_OFFSET(0xBAEE480)
#define ADHELOCGPDP_CHCJJGNGCEL_OFFSET UNITYSDK_OFFSET(0xBAEE500)
#define ADHELOCGPDP_NDNKLKKOLOC_OFFSET UNITYSDK_OFFSET(0xBAEE710)

namespace offsets {
struct ADHELOCGPDP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 52099u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PFOBDINCJDI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAEE400u;
    static constexpr ::std::uintptr_t kRva_MKDNKHJGFKI = 0xBAEE480u;
    static constexpr int kSlot_MKDNKHJGFKI = 4;
    static constexpr ::std::uintptr_t kRva_CHCJJGNGCEL = 0xBAEE500u;
    static constexpr int kSlot_CHCJJGNGCEL = 5;
    static constexpr ::std::uintptr_t kRva_NDNKLKKOLOC = 0xBAEE710u;
    static constexpr int kSlot_NDNKLKKOLOC = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ADHELOCGPDP_TypeDefinitionIndex = 52099u;
#pragma pack(push, 1)
class ADHELOCGPDP : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass3_0 = ::ADHELOCGPDP__u_u_c_u_DisplayClass3_0;
    ::RPG::Client::UIPrefabLoader* PFOBDINCJDI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::UIPrefabLoader*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAEE400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::UIPrefabLoader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADHELOCGPDP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIPrefabLoader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADHELOCGPDP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MKDNKHJGFKI = ::UnityEngine::GameObject* (*)(void*, ::System::String*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MKDNKHJGFKI { static constexpr ::std::uintptr_t rva = 0xBAEE480u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MKDNKHJGFKI"; using Fn = Fn_MKDNKHJGFKI; };
    ::UnityEngine::GameObject* MKDNKHJGFKI(::System::String* a1, ::UnityEngine::Transform* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADHELOCGPDP_MKDNKHJGFKI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, ::System::String*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADHELOCGPDP_MKDNKHJGFKI_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::UnityEngine::GameObject* CallVirtual_MKDNKHJGFKI(::System::String* a1, ::UnityEngine::Transform* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::UnityEngine::GameObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_CHCJJGNGCEL = ::Il2CppObject* (*)(void*, ::System::String*, ::UnityEngine::Transform*, ::System::Boolean, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_CHCJJGNGCEL { static constexpr ::std::uintptr_t rva = 0xBAEE500u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CHCJJGNGCEL"; using Fn = Fn_CHCJJGNGCEL; };
    ::Il2CppObject* CHCJJGNGCEL(::System::String* a1, ::UnityEngine::Transform* a2, ::System::Boolean a3, ::System::Threading::CancellationToken a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADHELOCGPDP_CHCJJGNGCEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::UnityEngine::Transform*, ::System::Boolean, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADHELOCGPDP_CHCJJGNGCEL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CHCJJGNGCEL(::System::String* a1, ::UnityEngine::Transform* a2, ::System::Boolean a3, ::System::Threading::CancellationToken a4) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3, a4);
    }
    using Fn_NDNKLKKOLOC = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NDNKLKKOLOC { static constexpr ::std::uintptr_t rva = 0xBAEE710u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NDNKLKKOLOC"; using Fn = Fn_NDNKLKKOLOC; };
    ::System::Void NDNKLKKOLOC(::UnityEngine::GameObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADHELOCGPDP_NDNKLKKOLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADHELOCGPDP_NDNKLKKOLOC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_NDNKLKKOLOC(::UnityEngine::GameObject* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ADHELOCGPDP) == 0x18, "ADHELOCGPDP size mismatch");
static_assert(offsetof(ADHELOCGPDP, PFOBDINCJDI) == 0x10, "ADHELOCGPDP.PFOBDINCJDI offset mismatch");
UNITYSDK_DIAG_POP

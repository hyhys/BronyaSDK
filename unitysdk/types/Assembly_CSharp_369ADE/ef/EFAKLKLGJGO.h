#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EFAKLKLGJGO_CTOR_OFFSET UNITYSDK_OFFSET(0x162DC560)
#define EFAKLKLGJGO_DDALNFMNGLG_OFFSET UNITYSDK_OFFSET(0x162DBD80)
#define EFAKLKLGJGO_HGJFJFEMKMD_OFFSET UNITYSDK_OFFSET(0x162DBFF0)
#define EFAKLKLGJGO_ABICCFFEEEI_OFFSET UNITYSDK_OFFSET(0x162DC2C0)

namespace offsets {
struct EFAKLKLGJGO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87880u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MOCFAPDBMJP = 0x10u;
    static constexpr ::std::size_t kField_JLDFBOMGGDN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162DC560u;
    static constexpr ::std::uintptr_t kRva_DDALNFMNGLG = 0x162DBD80u;
    static constexpr int kSlot_DDALNFMNGLG = 4;
    static constexpr ::std::uintptr_t kRva_HGJFJFEMKMD = 0x162DBFF0u;
    static constexpr int kSlot_HGJFJFEMKMD = 5;
    static constexpr ::std::uintptr_t kRva_ABICCFFEEEI = 0x162DC2C0u;
    static constexpr int kSlot_ABICCFFEEEI = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EFAKLKLGJGO_TypeDefinitionIndex = 87880u;
#pragma pack(push, 1)
class EFAKLKLGJGO : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass2_0 = ::EFAKLKLGJGO__u_u_c_u_DisplayClass2_0;
    using u_u_c_u_DisplayClass3_0 = ::EFAKLKLGJGO__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass4_0 = ::EFAKLKLGJGO__u_u_c_u_DisplayClass4_0;
    ::Il2CppObject* MOCFAPDBMJP; // 0x10
    ::Il2CppObject* JLDFBOMGGDN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162DC560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFAKLKLGJGO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFAKLKLGJGO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DDALNFMNGLG = ::System::IDisposable* (*)(void*, ::RPG::Client::UIDragScope*, const ::MethodInfo*);
    struct Hook_DDALNFMNGLG { static constexpr ::std::uintptr_t rva = 0x162DBD80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DDALNFMNGLG"; using Fn = Fn_DDALNFMNGLG; };
    ::System::IDisposable* DDALNFMNGLG(::RPG::Client::UIDragScope* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFAKLKLGJGO_DDALNFMNGLG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, ::RPG::Client::UIDragScope*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFAKLKLGJGO_DDALNFMNGLG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::IDisposable* CallVirtual_DDALNFMNGLG(::RPG::Client::UIDragScope* a1) {
        return ::unitysdk::invoke_virtual<::System::IDisposable*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HGJFJFEMKMD = ::System::IDisposable* (*)(void*, ::RPG::UINavigation::UINavigationArea*, const ::MethodInfo*);
    struct Hook_HGJFJFEMKMD { static constexpr ::std::uintptr_t rva = 0x162DBFF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HGJFJFEMKMD"; using Fn = Fn_HGJFJFEMKMD; };
    ::System::IDisposable* HGJFJFEMKMD(::RPG::UINavigation::UINavigationArea* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFAKLKLGJGO_HGJFJFEMKMD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, ::RPG::UINavigation::UINavigationArea*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFAKLKLGJGO_HGJFJFEMKMD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::IDisposable* CallVirtual_HGJFJFEMKMD(::RPG::UINavigation::UINavigationArea* a1) {
        return ::unitysdk::invoke_virtual<::System::IDisposable*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ABICCFFEEEI = ::System::IDisposable* (*)(void*, ::RPG::Client::VirtualCursorRaycastNodeFilter*, const ::MethodInfo*);
    struct Hook_ABICCFFEEEI { static constexpr ::std::uintptr_t rva = 0x162DC2C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ABICCFFEEEI"; using Fn = Fn_ABICCFFEEEI; };
    ::System::IDisposable* ABICCFFEEEI(::RPG::Client::VirtualCursorRaycastNodeFilter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EFAKLKLGJGO_ABICCFFEEEI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, ::RPG::Client::VirtualCursorRaycastNodeFilter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EFAKLKLGJGO_ABICCFFEEEI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::IDisposable* CallVirtual_ABICCFFEEEI(::RPG::Client::VirtualCursorRaycastNodeFilter* a1) {
        return ::unitysdk::invoke_virtual<::System::IDisposable*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EFAKLKLGJGO) == 0x20, "EFAKLKLGJGO size mismatch");
static_assert(offsetof(EFAKLKLGJGO, MOCFAPDBMJP) == 0x10, "EFAKLKLGJGO.MOCFAPDBMJP offset mismatch");
static_assert(offsetof(EFAKLKLGJGO, JLDFBOMGGDN) == 0x18, "EFAKLKLGJGO.JLDFBOMGGDN offset mismatch");
UNITYSDK_DIAG_POP

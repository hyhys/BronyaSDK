#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define GCLLMHLFLFI_CTOR_OFFSET UNITYSDK_OFFSET(0x17401B20)
#define GCLLMHLFLFI_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17401880)
#define GCLLMHLFLFI_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x174018F0)

namespace offsets {
struct GCLLMHLFLFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79109u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x10u;
    static constexpr ::std::size_t kField_ANIONDFOGOG = 0x18u;
    static constexpr ::std::size_t kField_LKBCLLCFEAL = 0x20u;
    static constexpr ::std::size_t kField_JFAGECNFHJL = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17401B20u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x17401880u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x174018F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GCLLMHLFLFI_TypeDefinitionIndex = 79109u;
#pragma pack(push, 1)
class GCLLMHLFLFI : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
    ::UnityEngine::Transform* ANIONDFOGOG; // 0x18
    ::std::uint8_t LKBCLLCFEAL[0x10]; // 0x20 (opaque: System.Nullable<UnityEngine.Vector3>)
    ::RPG::MVector3 JFAGECNFHJL; // 0x30
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17401B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCLLMHLFLFI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCLLMHLFLFI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::AttachPointMapping*, ::System::String*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x17401880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::AttachPointMapping* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCLLMHLFLFI_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AttachPointMapping*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCLLMHLFLFI_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x174018F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GCLLMHLFLFI_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GCLLMHLFLFI_JLANKNHFKCN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GCLLMHLFLFI) == 0x40, "GCLLMHLFLFI size mismatch");
static_assert(offsetof(GCLLMHLFLFI, GGKGFABFGFE) == 0x10, "GCLLMHLFLFI.GGKGFABFGFE offset mismatch");
static_assert(offsetof(GCLLMHLFLFI, ANIONDFOGOG) == 0x18, "GCLLMHLFLFI.ANIONDFOGOG offset mismatch");
static_assert(offsetof(GCLLMHLFLFI, LKBCLLCFEAL) == 0x20, "GCLLMHLFLFI.LKBCLLCFEAL offset mismatch");
static_assert(offsetof(GCLLMHLFLFI, JFAGECNFHJL) == 0x30, "GCLLMHLFLFI.JFAGECNFHJL offset mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseRedDotFilter.h"

#define RPG_CLIENT_ROGUENOUSDICEHANDBOOKREDDOTFILTER_CTOR_OFFSET UNITYSDK_OFFSET(0xF3C7730)
#define RPG_CLIENT_ROGUENOUSDICEHANDBOOKREDDOTFILTER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF3C7380)
#define RPG_CLIENT_ROGUENOUSDICEHANDBOOKREDDOTFILTER_UPDATEREDDOTS_OFFSET UNITYSDK_OFFSET(0xF3C73E0)
#define RPG_CLIENT_ROGUENOUSDICEHANDBOOKREDDOTFILTER_UPDATENEWSURFACE_OFFSET UNITYSDK_OFFSET(0xF3C7430)
#define RPG_CLIENT_ROGUENOUSDICEHANDBOOKREDDOTFILTER_GET_NEWSURFACEIDS_OFFSET UNITYSDK_OFFSET(0xF3C7710)
#define RPG_CLIENT_ROGUENOUSDICEHANDBOOKREDDOTFILTER_SET_NEWSURFACEIDS_OFFSET UNITYSDK_OFFSET(0xF3C7720)

namespace RPG::Client {
namespace offsets {
struct RogueNousDiceHandbookRedDotFilter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69988u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NewSurfaceIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3C7730u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF3C7380u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_UpdateRedDots = 0xF3C73E0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateNewSurface = 0xF3C7430u;
    static constexpr ::std::uintptr_t kRva_get_NewSurfaceIDs = 0xF3C7710u;
    static constexpr ::std::uintptr_t kRva_set_NewSurfaceIDs = 0xF3C7720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueNousDiceHandbookRedDotFilter_TypeDefinitionIndex = 69988u;
#pragma pack(push, 1)
class RogueNousDiceHandbookRedDotFilter : public ::RPG::Client::BaseRedDotFilter {
public:
    ::Il2CppList<::System::UInt32>* m_NewSurfaceIDs_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3C7730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEHANDBOOKREDDOTFILTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEHANDBOOKREDDOTFILTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF3C7380u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEHANDBOOKREDDOTFILTER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEHANDBOOKREDDOTFILTER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_UpdateRedDots = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateRedDots { static constexpr ::std::uintptr_t rva = 0xF3C73E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRedDots"; using Fn = Fn_UpdateRedDots; };
    ::System::Void UpdateRedDots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEHANDBOOKREDDOTFILTER_UPDATEREDDOTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEHANDBOOKREDDOTFILTER_UPDATEREDDOTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateNewSurface = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateNewSurface { static constexpr ::std::uintptr_t rva = 0xF3C7430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateNewSurface"; using Fn = Fn_m_UpdateNewSurface; };
    ::System::Void m_UpdateNewSurface(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEHANDBOOKREDDOTFILTER_UPDATENEWSURFACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEHANDBOOKREDDOTFILTER_UPDATENEWSURFACE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NewSurfaceIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NewSurfaceIDs { static constexpr ::std::uintptr_t rva = 0xF3C7710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NewSurfaceIDs"; using Fn = Fn_get_NewSurfaceIDs; };
    ::Il2CppList<::System::UInt32>* get_NewSurfaceIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEHANDBOOKREDDOTFILTER_GET_NEWSURFACEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEHANDBOOKREDDOTFILTER_GET_NEWSURFACEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NewSurfaceIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_NewSurfaceIDs { static constexpr ::std::uintptr_t rva = 0xF3C7720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NewSurfaceIDs"; using Fn = Fn_set_NewSurfaceIDs; };
    ::System::Void set_NewSurfaceIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUENOUSDICEHANDBOOKREDDOTFILTER_SET_NEWSURFACEIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUENOUSDICEHANDBOOKREDDOTFILTER_SET_NEWSURFACEIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueNousDiceHandbookRedDotFilter) == 0x18, "RogueNousDiceHandbookRedDotFilter size mismatch");
static_assert(offsetof(RogueNousDiceHandbookRedDotFilter, m_NewSurfaceIDs_k_u_BackingField) == 0x10, "RogueNousDiceHandbookRedDotFilter.m_NewSurfaceIDs_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UI3DLINKREGISTRY_CTOR_OFFSET UNITYSDK_OFFSET(0xF7CBD30)
#define RPG_CLIENT_UI3DLINKREGISTRY_CCTOR_OFFSET UNITYSDK_OFFSET(0xF7CBD90)
#define RPG_CLIENT_UI3DLINKREGISTRY_LINK_OFFSET UNITYSDK_OFFSET(0xF7CB020)
#define RPG_CLIENT_UI3DLINKREGISTRY_LINKSTANDALONE_OFFSET UNITYSDK_OFFSET(0xF7CB230)
#define RPG_CLIENT_UI3DLINKREGISTRY_UNLINK_OFFSET UNITYSDK_OFFSET(0xF7CB440)
#define RPG_CLIENT_UI3DLINKREGISTRY_UNLINKALL_OFFSET UNITYSDK_OFFSET(0xF7CB510)
#define RPG_CLIENT_UI3DLINKREGISTRY_GETUI3D_OFFSET UNITYSDK_OFFSET(0xF7CB670)
#define RPG_CLIENT_UI3DLINKREGISTRY_GETUI2DS_OFFSET UNITYSDK_OFFSET(0xF7BBC10)
#define RPG_CLIENT_UI3DLINKREGISTRY_GETTOPLINKEDUI2D_OFFSET UNITYSDK_OFFSET(0xF7BEC80)
#define RPG_CLIENT_UI3DLINKREGISTRY_GETTOPUI3D_OFFSET UNITYSDK_OFFSET(0xF7CB710)
#define RPG_CLIENT_UI3DLINKREGISTRY_GETSECONDTOPUI3D_OFFSET UNITYSDK_OFFSET(0xF7CB790)
#define RPG_CLIENT_UI3DLINKREGISTRY_GETORDEREDUI3DS_OFFSET UNITYSDK_OFFSET(0xF7CB860)
#define RPG_CLIENT_UI3DLINKREGISTRY_DISTINCTUI3DCOUNT_OFFSET UNITYSDK_OFFSET(0xF7CBA00)
#define RPG_CLIENT_UI3DLINKREGISTRY_PEEKTOPUI3DWITHOUTUI2D_OFFSET UNITYSDK_OFFSET(0xF7CBB00)
#define RPG_CLIENT_UI3DLINKREGISTRY_LINKCOUNT_OFFSET UNITYSDK_OFFSET(0xF7CBBC0)
#define RPG_CLIENT_UI3DLINKREGISTRY_CLEAR_OFFSET UNITYSDK_OFFSET(0xF7CBCC0)
#define RPG_CLIENT_UI3DLINKREGISTRY_INDEXOFUI2D_OFFSET UNITYSDK_OFFSET(0xF7CB170)
#define RPG_CLIENT_UI3DLINKREGISTRY_INDEXOFSTANDALONE_OFFSET UNITYSDK_OFFSET(0xF7CB370)

namespace RPG::Client {
namespace offsets {
struct UI3DLinkRegistry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76343u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Links = 0x10u;
    static constexpr ::std::uint32_t kStatic_m_EmptyUI2DList = 0x3A280u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7CBD30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF7CBD90u;
    static constexpr ::std::uintptr_t kRva_Link = 0xF7CB020u;
    static constexpr ::std::uintptr_t kRva_LinkStandalone = 0xF7CB230u;
    static constexpr ::std::uintptr_t kRva_Unlink = 0xF7CB440u;
    static constexpr ::std::uintptr_t kRva_UnlinkAll = 0xF7CB510u;
    static constexpr ::std::uintptr_t kRva_GetUI3D = 0xF7CB670u;
    static constexpr ::std::uintptr_t kRva_GetUI2Ds = 0xF7BBC10u;
    static constexpr ::std::uintptr_t kRva_GetTopLinkedUI2D = 0xF7BEC80u;
    static constexpr ::std::uintptr_t kRva_GetTopUI3D = 0xF7CB710u;
    static constexpr ::std::uintptr_t kRva_GetSecondTopUI3D = 0xF7CB790u;
    static constexpr ::std::uintptr_t kRva_GetOrderedUI3Ds = 0xF7CB860u;
    static constexpr ::std::uintptr_t kRva_DistinctUI3DCount = 0xF7CBA00u;
    static constexpr ::std::uintptr_t kRva_PeekTopUI3DWithoutUI2D = 0xF7CBB00u;
    static constexpr ::std::uintptr_t kRva_LinkCount = 0xF7CBBC0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xF7CBCC0u;
    static constexpr ::std::uintptr_t kRva_m_IndexOfUI2D = 0xF7CB170u;
    static constexpr ::std::uintptr_t kRva_m_IndexOfStandalone = 0xF7CB370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UI3DLinkRegistry_TypeDefinitionIndex = 76343u;
#pragma pack(push, 1)
class UI3DLinkRegistry : public ::Il2CppObject {
public:
    using Entry = ::RPG::Client::UI3DLinkRegistry__Entry;
    ::Il2CppList<::RPG::Client::UI3DLinkRegistry__Entry>* m_Links; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::RPG::Client::UIController*>** StaticGet_m_EmptyUI2DList() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::Client::UIController*>**>(::Il2CppClass::GetStaticFieldFromIndex(UI3DLinkRegistry_TypeDefinitionIndex, 0x3A280u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7CBD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DLINKREGISTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DLINKREGISTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF7CBD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DLINKREGISTRY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DLINKREGISTRY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Link = ::System::Void (*)(void*, ::RPG::Client::UIController*, ::RPG::Client::IUI3DController*, const ::MethodInfo*);
    struct Hook_Link { static constexpr ::std::uintptr_t rva = 0xF7CB020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Link"; using Fn = Fn_Link; };
    ::System::Void Link(::RPG::Client::UIController* a1, ::RPG::Client::IUI3DController* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DLINKREGISTRY_LINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, ::RPG::Client::IUI3DController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DLINKREGISTRY_LINK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LinkStandalone = ::System::Void (*)(void*, ::RPG::Client::IUI3DController*, const ::MethodInfo*);
    struct Hook_LinkStandalone { static constexpr ::std::uintptr_t rva = 0xF7CB230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LinkStandalone"; using Fn = Fn_LinkStandalone; };
    ::System::Void LinkStandalone(::RPG::Client::IUI3DController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DLINKREGISTRY_LINKSTANDALONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IUI3DController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DLINKREGISTRY_LINKSTANDALONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Unlink = ::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_Unlink { static constexpr ::std::uintptr_t rva = 0xF7CB440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unlink"; using Fn = Fn_Unlink; };
    ::System::Void Unlink(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DLINKREGISTRY_UNLINK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DLINKREGISTRY_UNLINK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnlinkAll = ::System::Void (*)(void*, ::RPG::Client::IUI3DController*, const ::MethodInfo*);
    struct Hook_UnlinkAll { static constexpr ::std::uintptr_t rva = 0xF7CB510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnlinkAll"; using Fn = Fn_UnlinkAll; };
    ::System::Void UnlinkAll(::RPG::Client::IUI3DController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DLINKREGISTRY_UNLINKALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::IUI3DController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DLINKREGISTRY_UNLINKALL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUI3D = ::RPG::Client::IUI3DController* (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_GetUI3D { static constexpr ::std::uintptr_t rva = 0xF7CB670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUI3D"; using Fn = Fn_GetUI3D; };
    ::RPG::Client::IUI3DController* GetUI3D(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DLINKREGISTRY_GETUI3D_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IUI3DController* (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DLINKREGISTRY_GETUI3D_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUI2Ds = ::Il2CppObject* (*)(void*, ::RPG::Client::IUI3DController*, const ::MethodInfo*);
    struct Hook_GetUI2Ds { static constexpr ::std::uintptr_t rva = 0xF7BBC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUI2Ds"; using Fn = Fn_GetUI2Ds; };
    ::Il2CppObject* GetUI2Ds(::RPG::Client::IUI3DController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DLINKREGISTRY_GETUI2DS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::RPG::Client::IUI3DController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DLINKREGISTRY_GETUI2DS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTopLinkedUI2D = ::RPG::Client::UIController* (*)(void*, ::RPG::Client::IUI3DController*, const ::MethodInfo*);
    struct Hook_GetTopLinkedUI2D { static constexpr ::std::uintptr_t rva = 0xF7BEC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTopLinkedUI2D"; using Fn = Fn_GetTopLinkedUI2D; };
    ::RPG::Client::UIController* GetTopLinkedUI2D(::RPG::Client::IUI3DController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DLINKREGISTRY_GETTOPLINKEDUI2D_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIController* (*)(void*, ::RPG::Client::IUI3DController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DLINKREGISTRY_GETTOPLINKEDUI2D_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTopUI3D = ::RPG::Client::IUI3DController* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTopUI3D { static constexpr ::std::uintptr_t rva = 0xF7CB710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTopUI3D"; using Fn = Fn_GetTopUI3D; };
    ::RPG::Client::IUI3DController* GetTopUI3D(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DLINKREGISTRY_GETTOPUI3D_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IUI3DController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DLINKREGISTRY_GETTOPUI3D_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSecondTopUI3D = ::RPG::Client::IUI3DController* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSecondTopUI3D { static constexpr ::std::uintptr_t rva = 0xF7CB790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSecondTopUI3D"; using Fn = Fn_GetSecondTopUI3D; };
    ::RPG::Client::IUI3DController* GetSecondTopUI3D(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DLINKREGISTRY_GETSECONDTOPUI3D_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IUI3DController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DLINKREGISTRY_GETSECONDTOPUI3D_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOrderedUI3Ds = ::Il2CppList<::RPG::Client::IUI3DController*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOrderedUI3Ds { static constexpr ::std::uintptr_t rva = 0xF7CB860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOrderedUI3Ds"; using Fn = Fn_GetOrderedUI3Ds; };
    ::Il2CppList<::RPG::Client::IUI3DController*>* GetOrderedUI3Ds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DLINKREGISTRY_GETORDEREDUI3DS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IUI3DController*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DLINKREGISTRY_GETORDEREDUI3DS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DistinctUI3DCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_DistinctUI3DCount { static constexpr ::std::uintptr_t rva = 0xF7CBA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DistinctUI3DCount"; using Fn = Fn_DistinctUI3DCount; };
    ::System::Int32 DistinctUI3DCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DLINKREGISTRY_DISTINCTUI3DCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DLINKREGISTRY_DISTINCTUI3DCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PeekTopUI3DWithoutUI2D = ::RPG::Client::IUI3DController* (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_PeekTopUI3DWithoutUI2D { static constexpr ::std::uintptr_t rva = 0xF7CBB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PeekTopUI3DWithoutUI2D"; using Fn = Fn_PeekTopUI3DWithoutUI2D; };
    ::RPG::Client::IUI3DController* PeekTopUI3DWithoutUI2D(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DLINKREGISTRY_PEEKTOPUI3DWITHOUTUI2D_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IUI3DController* (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DLINKREGISTRY_PEEKTOPUI3DWITHOUTUI2D_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LinkCount = ::System::Int32 (*)(void*, ::RPG::Client::IUI3DController*, const ::MethodInfo*);
    struct Hook_LinkCount { static constexpr ::std::uintptr_t rva = 0xF7CBBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LinkCount"; using Fn = Fn_LinkCount; };
    ::System::Int32 LinkCount(::RPG::Client::IUI3DController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DLINKREGISTRY_LINKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::IUI3DController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DLINKREGISTRY_LINKCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xF7CBCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DLINKREGISTRY_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DLINKREGISTRY_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IndexOfUI2D = ::System::Int32 (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*);
    struct Hook_m_IndexOfUI2D { static constexpr ::std::uintptr_t rva = 0xF7CB170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IndexOfUI2D"; using Fn = Fn_m_IndexOfUI2D; };
    ::System::Int32 m_IndexOfUI2D(::RPG::Client::UIController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DLINKREGISTRY_INDEXOFUI2D_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::UIController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DLINKREGISTRY_INDEXOFUI2D_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IndexOfStandalone = ::System::Int32 (*)(void*, ::RPG::Client::IUI3DController*, const ::MethodInfo*);
    struct Hook_m_IndexOfStandalone { static constexpr ::std::uintptr_t rva = 0xF7CB370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IndexOfStandalone"; using Fn = Fn_m_IndexOfStandalone; };
    ::System::Int32 m_IndexOfStandalone(::RPG::Client::IUI3DController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DLINKREGISTRY_INDEXOFSTANDALONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::IUI3DController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DLINKREGISTRY_INDEXOFSTANDALONE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UI3DLinkRegistry) == 0x18, "UI3DLinkRegistry size mismatch");
static_assert(offsetof(UI3DLinkRegistry, m_Links) == 0x10, "UI3DLinkRegistry.m_Links offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client

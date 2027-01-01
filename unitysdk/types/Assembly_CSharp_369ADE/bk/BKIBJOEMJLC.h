#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightNodeType.h"

#define BKIBJOEMJLC_CTOR_OFFSET UNITYSDK_OFFSET(0xC8319C0)
#define BKIBJOEMJLC_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xC831A00)
#define BKIBJOEMJLC_FLFLCMEJEPM_OFFSET UNITYSDK_OFFSET(0xC831760)
#define BKIBJOEMJLC_GET_CHAPTERID_OFFSET UNITYSDK_OFFSET(0xC831AA0)
#define BKIBJOEMJLC_SET_CHAPTERID_OFFSET UNITYSDK_OFFSET(0xC831AB0)
#define BKIBJOEMJLC_GET_SECTIONID_OFFSET UNITYSDK_OFFSET(0xC831AC0)
#define BKIBJOEMJLC_SET_SECTIONID_OFFSET UNITYSDK_OFFSET(0xC831AD0)
#define BKIBJOEMJLC_GET_ROUTEID_OFFSET UNITYSDK_OFFSET(0xC831AE0)
#define BKIBJOEMJLC_SET_ROUTEID_OFFSET UNITYSDK_OFFSET(0xC831AF0)
#define BKIBJOEMJLC_GET_STAGEID_OFFSET UNITYSDK_OFFSET(0xC831B00)
#define BKIBJOEMJLC_SET_STAGEID_OFFSET UNITYSDK_OFFSET(0xC831B10)
#define BKIBJOEMJLC_GET_NODETYPE_OFFSET UNITYSDK_OFFSET(0xC831B20)
#define BKIBJOEMJLC_SET_NODETYPE_OFFSET UNITYSDK_OFFSET(0xC831B30)

namespace offsets {
struct BKIBJOEMJLC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68198u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SectionID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_StageID_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_NodeType_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ChapterID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_RouteID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8319C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xC831A00u;
    static constexpr ::std::uintptr_t kRva_FLFLCMEJEPM = 0xC831760u;
    static constexpr ::std::uintptr_t kRva_get_ChapterID = 0xC831AA0u;
    static constexpr ::std::uintptr_t kRva_set_ChapterID = 0xC831AB0u;
    static constexpr ::std::uintptr_t kRva_get_SectionID = 0xC831AC0u;
    static constexpr ::std::uintptr_t kRva_set_SectionID = 0xC831AD0u;
    static constexpr ::std::uintptr_t kRva_get_RouteID = 0xC831AE0u;
    static constexpr ::std::uintptr_t kRva_set_RouteID = 0xC831AF0u;
    static constexpr ::std::uintptr_t kRva_get_StageID = 0xC831B00u;
    static constexpr ::std::uintptr_t kRva_set_StageID = 0xC831B10u;
    static constexpr ::std::uintptr_t kRva_get_NodeType = 0xC831B20u;
    static constexpr ::std::uintptr_t kRva_set_NodeType = 0xC831B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKIBJOEMJLC_TypeDefinitionIndex = 68198u;
#pragma pack(push, 1)
class BKIBJOEMJLC : public ::Il2CppObject {
public:
    ::System::UInt32 m_SectionID_k_u_BackingField; // 0x10
    ::System::UInt32 m_StageID_k_u_BackingField; // 0x14
    ::RPG::GameCore::GridFightNodeType m_NodeType_k_u_BackingField; // 0x18
    ::System::UInt32 m_ChapterID_k_u_BackingField; // 0x1C
    ::System::UInt32 m_RouteID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightStageNode*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8319C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::GridFightStageNode* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKIBJOEMJLC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightStageNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKIBJOEMJLC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xC831A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKIBJOEMJLC_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKIBJOEMJLC_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_FLFLCMEJEPM = ::BKIBJOEMJLC* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FLFLCMEJEPM { static constexpr ::std::uintptr_t rva = 0xC831760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLFLCMEJEPM"; using Fn = Fn_FLFLCMEJEPM; };
    static ::BKIBJOEMJLC* FLFLCMEJEPM(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKIBJOEMJLC_FLFLCMEJEPM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BKIBJOEMJLC* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKIBJOEMJLC_FLFLCMEJEPM_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_get_ChapterID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChapterID { static constexpr ::std::uintptr_t rva = 0xC831AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChapterID"; using Fn = Fn_get_ChapterID; };
    ::System::UInt32 get_ChapterID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKIBJOEMJLC_GET_CHAPTERID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKIBJOEMJLC_GET_CHAPTERID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChapterID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ChapterID { static constexpr ::std::uintptr_t rva = 0xC831AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChapterID"; using Fn = Fn_set_ChapterID; };
    ::System::Void set_ChapterID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKIBJOEMJLC_SET_CHAPTERID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKIBJOEMJLC_SET_CHAPTERID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SectionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SectionID { static constexpr ::std::uintptr_t rva = 0xC831AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SectionID"; using Fn = Fn_get_SectionID; };
    ::System::UInt32 get_SectionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKIBJOEMJLC_GET_SECTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKIBJOEMJLC_GET_SECTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SectionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SectionID { static constexpr ::std::uintptr_t rva = 0xC831AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SectionID"; using Fn = Fn_set_SectionID; };
    ::System::Void set_SectionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKIBJOEMJLC_SET_SECTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKIBJOEMJLC_SET_SECTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RouteID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RouteID { static constexpr ::std::uintptr_t rva = 0xC831AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RouteID"; using Fn = Fn_get_RouteID; };
    ::System::UInt32 get_RouteID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKIBJOEMJLC_GET_ROUTEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKIBJOEMJLC_GET_ROUTEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RouteID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RouteID { static constexpr ::std::uintptr_t rva = 0xC831AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RouteID"; using Fn = Fn_set_RouteID; };
    ::System::Void set_RouteID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKIBJOEMJLC_SET_ROUTEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKIBJOEMJLC_SET_ROUTEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageID { static constexpr ::std::uintptr_t rva = 0xC831B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageID"; using Fn = Fn_get_StageID; };
    ::System::UInt32 get_StageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKIBJOEMJLC_GET_STAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKIBJOEMJLC_GET_STAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StageID { static constexpr ::std::uintptr_t rva = 0xC831B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageID"; using Fn = Fn_set_StageID; };
    ::System::Void set_StageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKIBJOEMJLC_SET_STAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKIBJOEMJLC_SET_STAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NodeType = ::RPG::GameCore::GridFightNodeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeType { static constexpr ::std::uintptr_t rva = 0xC831B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NodeType"; using Fn = Fn_get_NodeType; };
    ::RPG::GameCore::GridFightNodeType get_NodeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKIBJOEMJLC_GET_NODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightNodeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKIBJOEMJLC_GET_NODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NodeType = ::System::Void (*)(void*, ::RPG::GameCore::GridFightNodeType, const ::MethodInfo*);
    struct Hook_set_NodeType { static constexpr ::std::uintptr_t rva = 0xC831B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NodeType"; using Fn = Fn_set_NodeType; };
    ::System::Void set_NodeType(::RPG::GameCore::GridFightNodeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKIBJOEMJLC_SET_NODETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightNodeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKIBJOEMJLC_SET_NODETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKIBJOEMJLC) == 0x28, "BKIBJOEMJLC size mismatch");
static_assert(offsetof(BKIBJOEMJLC, m_SectionID_k_u_BackingField) == 0x10, "BKIBJOEMJLC.m_SectionID_k_u_BackingField offset mismatch");
static_assert(offsetof(BKIBJOEMJLC, m_StageID_k_u_BackingField) == 0x14, "BKIBJOEMJLC.m_StageID_k_u_BackingField offset mismatch");
static_assert(offsetof(BKIBJOEMJLC, m_NodeType_k_u_BackingField) == 0x18, "BKIBJOEMJLC.m_NodeType_k_u_BackingField offset mismatch");
static_assert(offsetof(BKIBJOEMJLC, m_ChapterID_k_u_BackingField) == 0x1C, "BKIBJOEMJLC.m_ChapterID_k_u_BackingField offset mismatch");
static_assert(offsetof(BKIBJOEMJLC, m_RouteID_k_u_BackingField) == 0x20, "BKIBJOEMJLC.m_RouteID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

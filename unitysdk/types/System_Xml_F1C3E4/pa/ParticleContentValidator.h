#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Xml_F1C3E4/co/ContentValidator.h"

#define SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x21045A50)
#define SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2106DDD0)
#define SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_START_OFFSET UNITYSDK_OFFSET(0x21045AB0)
#define SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_OPENGROUP_OFFSET UNITYSDK_OFFSET(0x21045C10)
#define SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_CLOSEGROUP_OFFSET UNITYSDK_OFFSET(0x21047220)
#define SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_EXISTS_OFFSET UNITYSDK_OFFSET(0x21047610)
#define SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_ADDNAME_OFFSET UNITYSDK_OFFSET(0x21046D60)
#define SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_ADDNAMESPACELIST_OFFSET UNITYSDK_OFFSET(0x2106E0C0)
#define SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_ADDLEAFNODE_OFFSET UNITYSDK_OFFSET(0x2106DE90)
#define SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_ADDCHOICE_OFFSET UNITYSDK_OFFSET(0x21047070)
#define SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_ADDSEQUENCE_OFFSET UNITYSDK_OFFSET(0x21046EC0)
#define SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_ADDSTAR_OFFSET UNITYSDK_OFFSET(0x21047550)
#define SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_ADDPLUS_OFFSET UNITYSDK_OFFSET(0x210475D0)
#define SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_ADDQMARK_OFFSET UNITYSDK_OFFSET(0x21047590)
#define SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_CLOSURE_OFFSET UNITYSDK_OFFSET(0x2106E140)
#define SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_FINISH_OFFSET UNITYSDK_OFFSET(0x210460A0)
#define SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_CALCULATETOTALFOLLOWPOSFORRANGENODES_OFFSET UNITYSDK_OFFSET(0x2106E4B0)
#define SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_CHECKCMUPAWITHLEAFRANGENODES_OFFSET UNITYSDK_OFFSET(0x2106F020)
#define SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_GETAPPLICABLEMINMAXFOLLOWPOS_OFFSET UNITYSDK_OFFSET(0x2106EC20)
#define SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_CHECKUNIQUEPARTICLEATTRIBUTION_OFFSET UNITYSDK_OFFSET(0x2106F3B0)
#define SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_CHECKUNIQUEPARTICLEATTRIBUTION_OFFSET_2 UNITYSDK_OFFSET(0x21070660)
#define SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_BUILDTRANSITIONTABLE_OFFSET UNITYSDK_OFFSET(0x2106F530)

namespace System::Xml::Schema {
namespace offsets {
struct ParticleContentValidator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2080u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_contentNode = 0x18u;
    static constexpr ::std::size_t kField_symbols = 0x20u;
    static constexpr ::std::size_t kField_stack = 0x28u;
    static constexpr ::std::size_t kField_positions = 0x30u;
    static constexpr ::std::size_t kField_isPartial = 0x38u;
    static constexpr ::std::size_t kField_enableUpaCheck = 0x39u;
    static constexpr ::std::size_t kField_minMaxNodesCount = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21045A50u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2106DDD0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x21045AB0u;
    static constexpr ::std::uintptr_t kRva_OpenGroup = 0x21045C10u;
    static constexpr ::std::uintptr_t kRva_CloseGroup = 0x21047220u;
    static constexpr ::std::uintptr_t kRva_Exists = 0x21047610u;
    static constexpr ::std::uintptr_t kRva_AddName = 0x21046D60u;
    static constexpr ::std::uintptr_t kRva_AddNamespaceList = 0x2106E0C0u;
    static constexpr ::std::uintptr_t kRva_AddLeafNode = 0x2106DE90u;
    static constexpr ::std::uintptr_t kRva_AddChoice = 0x21047070u;
    static constexpr ::std::uintptr_t kRva_AddSequence = 0x21046EC0u;
    static constexpr ::std::uintptr_t kRva_AddStar = 0x21047550u;
    static constexpr ::std::uintptr_t kRva_AddPlus = 0x210475D0u;
    static constexpr ::std::uintptr_t kRva_AddQMark = 0x21047590u;
    static constexpr ::std::uintptr_t kRva_Closure = 0x2106E140u;
    static constexpr ::std::uintptr_t kRva_Finish = 0x210460A0u;
    static constexpr ::std::uintptr_t kRva_CalculateTotalFollowposForRangeNodes = 0x2106E4B0u;
    static constexpr ::std::uintptr_t kRva_CheckCMUPAWithLeafRangeNodes = 0x2106F020u;
    static constexpr ::std::uintptr_t kRva_GetApplicableMinMaxFollowPos = 0x2106EC20u;
    static constexpr ::std::uintptr_t kRva_CheckUniqueParticleAttribution = 0x2106F3B0u;
    static constexpr ::std::uintptr_t kRva_CheckUniqueParticleAttribution_2 = 0x21070660u;
    static constexpr ::std::uintptr_t kRva_BuildTransitionTable = 0x2106F530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParticleContentValidator_TypeDefinitionIndex = 2080u;
#pragma pack(push, 1)
class ParticleContentValidator : public ::System::Xml::Schema::ContentValidator {
public:
    ::System::Xml::Schema::SyntaxTreeNode* contentNode; // 0x18
    ::System::Xml::Schema::SymbolsDictionary* symbols; // 0x20
    ::System::Collections::Stack* stack; // 0x28
    ::System::Xml::Schema::Positions* positions; // 0x30
    ::System::Boolean isPartial; // 0x38
    ::System::Boolean enableUpaCheck; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::System::Int32 minMaxNodesCount; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaContentType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21045A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Xml::Schema::XmlSchemaContentType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaContentType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaContentType, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2106DDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Xml::Schema::XmlSchemaContentType a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::XmlSchemaContentType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x21045AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OpenGroup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OpenGroup { static constexpr ::std::uintptr_t rva = 0x21045C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OpenGroup"; using Fn = Fn_OpenGroup; };
    ::System::Void OpenGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_OPENGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_OPENGROUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CloseGroup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CloseGroup { static constexpr ::std::uintptr_t rva = 0x21047220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseGroup"; using Fn = Fn_CloseGroup; };
    ::System::Void CloseGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_CLOSEGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_CLOSEGROUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Exists = ::System::Boolean (*)(void*, ::System::Xml::XmlQualifiedName*, const ::MethodInfo*);
    struct Hook_Exists { static constexpr ::std::uintptr_t rva = 0x21047610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Exists"; using Fn = Fn_Exists; };
    ::System::Boolean Exists(::System::Xml::XmlQualifiedName* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_EXISTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Xml::XmlQualifiedName*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_EXISTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddName = ::System::Void (*)(void*, ::System::Xml::XmlQualifiedName*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddName { static constexpr ::std::uintptr_t rva = 0x21046D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddName"; using Fn = Fn_AddName; };
    ::System::Void AddName(::System::Xml::XmlQualifiedName* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_ADDNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::XmlQualifiedName*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_ADDNAME_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddNamespaceList = ::System::Void (*)(void*, ::System::Xml::Schema::NamespaceList*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddNamespaceList { static constexpr ::std::uintptr_t rva = 0x2106E0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddNamespaceList"; using Fn = Fn_AddNamespaceList; };
    ::System::Void AddNamespaceList(::System::Xml::Schema::NamespaceList* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_ADDNAMESPACELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::NamespaceList*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_ADDNAMESPACELIST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddLeafNode = ::System::Void (*)(void*, ::System::Xml::Schema::SyntaxTreeNode*, const ::MethodInfo*);
    struct Hook_AddLeafNode { static constexpr ::std::uintptr_t rva = 0x2106DE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddLeafNode"; using Fn = Fn_AddLeafNode; };
    ::System::Void AddLeafNode(::System::Xml::Schema::SyntaxTreeNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_ADDLEAFNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::SyntaxTreeNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_ADDLEAFNODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddChoice = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddChoice { static constexpr ::std::uintptr_t rva = 0x21047070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddChoice"; using Fn = Fn_AddChoice; };
    ::System::Void AddChoice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_ADDCHOICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_ADDCHOICE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddSequence = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddSequence { static constexpr ::std::uintptr_t rva = 0x21046EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSequence"; using Fn = Fn_AddSequence; };
    ::System::Void AddSequence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_ADDSEQUENCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_ADDSEQUENCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddStar = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddStar { static constexpr ::std::uintptr_t rva = 0x21047550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddStar"; using Fn = Fn_AddStar; };
    ::System::Void AddStar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_ADDSTAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_ADDSTAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddPlus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddPlus { static constexpr ::std::uintptr_t rva = 0x210475D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPlus"; using Fn = Fn_AddPlus; };
    ::System::Void AddPlus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_ADDPLUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_ADDPLUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddQMark = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddQMark { static constexpr ::std::uintptr_t rva = 0x21047590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddQMark"; using Fn = Fn_AddQMark; };
    ::System::Void AddQMark(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_ADDQMARK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_ADDQMARK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Closure = ::System::Void (*)(void*, ::System::Xml::Schema::InteriorNode*, const ::MethodInfo*);
    struct Hook_Closure { static constexpr ::std::uintptr_t rva = 0x2106E140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Closure"; using Fn = Fn_Closure; };
    ::System::Void Closure(::System::Xml::Schema::InteriorNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_CLOSURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::InteriorNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_CLOSURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Finish = ::System::Xml::Schema::ContentValidator* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Finish { static constexpr ::std::uintptr_t rva = 0x210460A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Finish"; using Fn = Fn_Finish; };
    ::System::Xml::Schema::ContentValidator* Finish(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_FINISH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::ContentValidator* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_FINISH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalculateTotalFollowposForRangeNodes = ::Il2CppArray<::System::Xml::Schema::BitSet*>* (*)(void*, ::System::Xml::Schema::BitSet*, ::Il2CppArray<::System::Xml::Schema::BitSet*>*, ::System::Xml::Schema::BitSet**, const ::MethodInfo*);
    struct Hook_CalculateTotalFollowposForRangeNodes { static constexpr ::std::uintptr_t rva = 0x2106E4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculateTotalFollowposForRangeNodes"; using Fn = Fn_CalculateTotalFollowposForRangeNodes; };
    ::Il2CppArray<::System::Xml::Schema::BitSet*>* CalculateTotalFollowposForRangeNodes(::System::Xml::Schema::BitSet* a1, ::Il2CppArray<::System::Xml::Schema::BitSet*>* a2, ::System::Xml::Schema::BitSet** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_CALCULATETOTALFOLLOWPOSFORRANGENODES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Xml::Schema::BitSet*>* (*)(void*, ::System::Xml::Schema::BitSet*, ::Il2CppArray<::System::Xml::Schema::BitSet*>*, ::System::Xml::Schema::BitSet**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_CALCULATETOTALFOLLOWPOSFORRANGENODES_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CheckCMUPAWithLeafRangeNodes = ::System::Void (*)(void*, ::System::Xml::Schema::BitSet*, const ::MethodInfo*);
    struct Hook_CheckCMUPAWithLeafRangeNodes { static constexpr ::std::uintptr_t rva = 0x2106F020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckCMUPAWithLeafRangeNodes"; using Fn = Fn_CheckCMUPAWithLeafRangeNodes; };
    ::System::Void CheckCMUPAWithLeafRangeNodes(::System::Xml::Schema::BitSet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_CHECKCMUPAWITHLEAFRANGENODES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::BitSet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_CHECKCMUPAWITHLEAFRANGENODES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetApplicableMinMaxFollowPos = ::System::Xml::Schema::BitSet* (*)(void*, ::System::Xml::Schema::BitSet*, ::System::Xml::Schema::BitSet*, ::Il2CppArray<::System::Xml::Schema::BitSet*>*, const ::MethodInfo*);
    struct Hook_GetApplicableMinMaxFollowPos { static constexpr ::std::uintptr_t rva = 0x2106EC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetApplicableMinMaxFollowPos"; using Fn = Fn_GetApplicableMinMaxFollowPos; };
    ::System::Xml::Schema::BitSet* GetApplicableMinMaxFollowPos(::System::Xml::Schema::BitSet* a1, ::System::Xml::Schema::BitSet* a2, ::Il2CppArray<::System::Xml::Schema::BitSet*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_GETAPPLICABLEMINMAXFOLLOWPOS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Xml::Schema::BitSet* (*)(void*, ::System::Xml::Schema::BitSet*, ::System::Xml::Schema::BitSet*, ::Il2CppArray<::System::Xml::Schema::BitSet*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_GETAPPLICABLEMINMAXFOLLOWPOS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CheckUniqueParticleAttribution = ::System::Void (*)(void*, ::System::Xml::Schema::BitSet*, ::Il2CppArray<::System::Xml::Schema::BitSet*>*, const ::MethodInfo*);
    struct Hook_CheckUniqueParticleAttribution { static constexpr ::std::uintptr_t rva = 0x2106F3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckUniqueParticleAttribution"; using Fn = Fn_CheckUniqueParticleAttribution; };
    ::System::Void CheckUniqueParticleAttribution(::System::Xml::Schema::BitSet* a1, ::Il2CppArray<::System::Xml::Schema::BitSet*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_CHECKUNIQUEPARTICLEATTRIBUTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::BitSet*, ::Il2CppArray<::System::Xml::Schema::BitSet*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_CHECKUNIQUEPARTICLEATTRIBUTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CheckUniqueParticleAttribution_2 = ::System::Void (*)(void*, ::System::Xml::Schema::BitSet*, const ::MethodInfo*);
    struct Hook_CheckUniqueParticleAttribution_2 { static constexpr ::std::uintptr_t rva = 0x21070660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckUniqueParticleAttribution"; using Fn = Fn_CheckUniqueParticleAttribution_2; };
    ::System::Void CheckUniqueParticleAttribution_2(::System::Xml::Schema::BitSet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_CHECKUNIQUEPARTICLEATTRIBUTION_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Xml::Schema::BitSet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_CHECKUNIQUEPARTICLEATTRIBUTION_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BuildTransitionTable = ::Il2CppArray<::Il2CppArray<::System::Int32>*>* (*)(void*, ::System::Xml::Schema::BitSet*, ::Il2CppArray<::System::Xml::Schema::BitSet*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BuildTransitionTable { static constexpr ::std::uintptr_t rva = 0x2106F530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildTransitionTable"; using Fn = Fn_BuildTransitionTable; };
    ::Il2CppArray<::Il2CppArray<::System::Int32>*>* BuildTransitionTable(::System::Xml::Schema::BitSet* a1, ::Il2CppArray<::System::Xml::Schema::BitSet*>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_BUILDTRANSITIONTABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppArray<::System::Int32>*>* (*)(void*, ::System::Xml::Schema::BitSet*, ::Il2CppArray<::System::Xml::Schema::BitSet*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_XML_SCHEMA_PARTICLECONTENTVALIDATOR_BUILDTRANSITIONTABLE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParticleContentValidator) == 0x40, "ParticleContentValidator size mismatch");
static_assert(offsetof(ParticleContentValidator, contentNode) == 0x18, "ParticleContentValidator.contentNode offset mismatch");
static_assert(offsetof(ParticleContentValidator, symbols) == 0x20, "ParticleContentValidator.symbols offset mismatch");
static_assert(offsetof(ParticleContentValidator, stack) == 0x28, "ParticleContentValidator.stack offset mismatch");
static_assert(offsetof(ParticleContentValidator, positions) == 0x30, "ParticleContentValidator.positions offset mismatch");
static_assert(offsetof(ParticleContentValidator, isPartial) == 0x38, "ParticleContentValidator.isPartial offset mismatch");
static_assert(offsetof(ParticleContentValidator, enableUpaCheck) == 0x39, "ParticleContentValidator.enableUpaCheck offset mismatch");
static_assert(offsetof(ParticleContentValidator, minMaxNodesCount) == 0x3C, "ParticleContentValidator.minMaxNodesCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Xml::Schema

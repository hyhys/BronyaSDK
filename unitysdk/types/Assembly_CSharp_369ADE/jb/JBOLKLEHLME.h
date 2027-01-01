#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define JBOLKLEHLME_CTOR_OFFSET UNITYSDK_OFFSET(0xBF8C350)
#define JBOLKLEHLME_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xBF8BE50)
#define JBOLKLEHLME_GET_SECTIONVERTICES_OFFSET UNITYSDK_OFFSET(0xBF8C390)
#define JBOLKLEHLME_SET_SECTIONVERTICES_OFFSET UNITYSDK_OFFSET(0xBF8C3A0)
#define JBOLKLEHLME_GET_SECTIONS_OFFSET UNITYSDK_OFFSET(0xBF8C3B0)
#define JBOLKLEHLME_SET_SECTIONS_OFFSET UNITYSDK_OFFSET(0xBF8C3C0)
#define JBOLKLEHLME_GET_FACESIZE_OFFSET UNITYSDK_OFFSET(0xBF8C3D0)
#define JBOLKLEHLME_SET_FACESIZE_OFFSET UNITYSDK_OFFSET(0xBF8C3E0)
#define JBOLKLEHLME_GET_FOGS_OFFSET UNITYSDK_OFFSET(0xBF8C3F0)
#define JBOLKLEHLME_SET_FOGS_OFFSET UNITYSDK_OFFSET(0xBF8C400)

namespace offsets {
struct JBOLKLEHLME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78060u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SectionVertices_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Sections_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Fogs_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_FaceSize_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF8C350u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xBF8BE50u;
    static constexpr ::std::uintptr_t kRva_get_SectionVertices = 0xBF8C390u;
    static constexpr ::std::uintptr_t kRva_set_SectionVertices = 0xBF8C3A0u;
    static constexpr ::std::uintptr_t kRva_get_Sections = 0xBF8C3B0u;
    static constexpr ::std::uintptr_t kRva_set_Sections = 0xBF8C3C0u;
    static constexpr ::std::uintptr_t kRva_get_FaceSize = 0xBF8C3D0u;
    static constexpr ::std::uintptr_t kRva_set_FaceSize = 0xBF8C3E0u;
    static constexpr ::std::uintptr_t kRva_get_Fogs = 0xBF8C3F0u;
    static constexpr ::std::uintptr_t kRva_set_Fogs = 0xBF8C400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBOLKLEHLME_TypeDefinitionIndex = 78060u;
#pragma pack(push, 1)
class JBOLKLEHLME : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass0_0 = ::JBOLKLEHLME__u_u_c_u_DisplayClass0_0;
    ::Il2CppArray<::RPG::MVector2>* m_SectionVertices_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::NavMap::FiveDim::SectionConfig*>* m_Sections_k_u_BackingField; // 0x18
    ::Il2CppObject* m_Fogs_k_u_BackingField; // 0x20
    ::RPG::MVector2 m_FaceSize_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF8C350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOLKLEHLME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOLKLEHLME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::JBOLKLEHLME* (*)(::RPG::GameCore::FiveDimFogOfWarConfig*, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xBF8BE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::JBOLKLEHLME* BPLPBPMEODA(::RPG::GameCore::FiveDimFogOfWarConfig* a1, ::RPG::MVector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOLKLEHLME_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JBOLKLEHLME* (*)(::RPG::GameCore::FiveDimFogOfWarConfig*, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOLKLEHLME_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_SectionVertices = ::Il2CppArray<::RPG::MVector2>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SectionVertices { static constexpr ::std::uintptr_t rva = 0xBF8C390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SectionVertices"; using Fn = Fn_get_SectionVertices; };
    ::Il2CppArray<::RPG::MVector2>* get_SectionVertices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOLKLEHLME_GET_SECTIONVERTICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::MVector2>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOLKLEHLME_GET_SECTIONVERTICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SectionVertices = ::System::Void (*)(void*, ::Il2CppArray<::RPG::MVector2>*, const ::MethodInfo*);
    struct Hook_set_SectionVertices { static constexpr ::std::uintptr_t rva = 0xBF8C3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SectionVertices"; using Fn = Fn_set_SectionVertices; };
    ::System::Void set_SectionVertices(::Il2CppArray<::RPG::MVector2>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOLKLEHLME_SET_SECTIONVERTICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::MVector2>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOLKLEHLME_SET_SECTIONVERTICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Sections = ::Il2CppList<::RPG::Client::NavMap::FiveDim::SectionConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Sections { static constexpr ::std::uintptr_t rva = 0xBF8C3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Sections"; using Fn = Fn_get_Sections; };
    ::Il2CppList<::RPG::Client::NavMap::FiveDim::SectionConfig*>* get_Sections(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOLKLEHLME_GET_SECTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::NavMap::FiveDim::SectionConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOLKLEHLME_GET_SECTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Sections = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::NavMap::FiveDim::SectionConfig*>*, const ::MethodInfo*);
    struct Hook_set_Sections { static constexpr ::std::uintptr_t rva = 0xBF8C3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Sections"; using Fn = Fn_set_Sections; };
    ::System::Void set_Sections(::Il2CppList<::RPG::Client::NavMap::FiveDim::SectionConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOLKLEHLME_SET_SECTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::NavMap::FiveDim::SectionConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOLKLEHLME_SET_SECTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FaceSize = ::RPG::MVector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FaceSize { static constexpr ::std::uintptr_t rva = 0xBF8C3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FaceSize"; using Fn = Fn_get_FaceSize; };
    ::RPG::MVector2 get_FaceSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOLKLEHLME_GET_FACESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOLKLEHLME_GET_FACESIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FaceSize = ::System::Void (*)(void*, ::RPG::MVector2, const ::MethodInfo*);
    struct Hook_set_FaceSize { static constexpr ::std::uintptr_t rva = 0xBF8C3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FaceSize"; using Fn = Fn_set_FaceSize; };
    ::System::Void set_FaceSize(::RPG::MVector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOLKLEHLME_SET_FACESIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::MVector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOLKLEHLME_SET_FACESIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Fogs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Fogs { static constexpr ::std::uintptr_t rva = 0xBF8C3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Fogs"; using Fn = Fn_get_Fogs; };
    ::Il2CppObject* get_Fogs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOLKLEHLME_GET_FOGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOLKLEHLME_GET_FOGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Fogs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Fogs { static constexpr ::std::uintptr_t rva = 0xBF8C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Fogs"; using Fn = Fn_set_Fogs; };
    ::System::Void set_Fogs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBOLKLEHLME_SET_FOGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBOLKLEHLME_SET_FOGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBOLKLEHLME) == 0x30, "JBOLKLEHLME size mismatch");
static_assert(offsetof(JBOLKLEHLME, m_SectionVertices_k_u_BackingField) == 0x10, "JBOLKLEHLME.m_SectionVertices_k_u_BackingField offset mismatch");
static_assert(offsetof(JBOLKLEHLME, m_Sections_k_u_BackingField) == 0x18, "JBOLKLEHLME.m_Sections_k_u_BackingField offset mismatch");
static_assert(offsetof(JBOLKLEHLME, m_Fogs_k_u_BackingField) == 0x20, "JBOLKLEHLME.m_Fogs_k_u_BackingField offset mismatch");
static_assert(offsetof(JBOLKLEHLME, m_FaceSize_k_u_BackingField) == 0x28, "JBOLKLEHLME.m_FaceSize_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define OLKJBFBOMBI_CTOR_OFFSET UNITYSDK_OFFSET(0xD008FF0)
#define OLKJBFBOMBI_GET_BANGBOOID_OFFSET UNITYSDK_OFFSET(0xD008F30)
#define OLKJBFBOMBI_GET_STAR_OFFSET UNITYSDK_OFFSET(0xD008F40)
#define OLKJBFBOMBI_GET_SKILLVIDEO_OFFSET UNITYSDK_OFFSET(0xD008F50)
#define OLKJBFBOMBI_SET_SKILLVIDEO_OFFSET UNITYSDK_OFFSET(0xD008F60)
#define OLKJBFBOMBI_GET_SKILLDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xD008F70)
#define OLKJBFBOMBI_SET_SKILLDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xD008F80)
#define OLKJBFBOMBI_GET_JSONPATH_OFFSET UNITYSDK_OFFSET(0xD008F90)
#define OLKJBFBOMBI_SET_JSONPATH_OFFSET UNITYSDK_OFFSET(0xD008FA0)
#define OLKJBFBOMBI_GET_JSONPARAMETERS_OFFSET UNITYSDK_OFFSET(0xD008FB0)
#define OLKJBFBOMBI_SET_JSONPARAMETERS_OFFSET UNITYSDK_OFFSET(0xD008FC0)
#define OLKJBFBOMBI_GET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0xD008FD0)
#define OLKJBFBOMBI_SET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0xD008FE0)

namespace offsets {
struct OLKJBFBOMBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87663u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_JsonPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_JsonParameters_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Attributes_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SkillDescription_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_BangbooID_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_SkillVideo_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_Star_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD008FF0u;
    static constexpr ::std::uintptr_t kRva_get_BangbooID = 0xD008F30u;
    static constexpr ::std::uintptr_t kRva_get_Star = 0xD008F40u;
    static constexpr ::std::uintptr_t kRva_get_SkillVideo = 0xD008F50u;
    static constexpr ::std::uintptr_t kRva_set_SkillVideo = 0xD008F60u;
    static constexpr ::std::uintptr_t kRva_get_SkillDescription = 0xD008F70u;
    static constexpr ::std::uintptr_t kRva_set_SkillDescription = 0xD008F80u;
    static constexpr ::std::uintptr_t kRva_get_JsonPath = 0xD008F90u;
    static constexpr ::std::uintptr_t kRva_set_JsonPath = 0xD008FA0u;
    static constexpr ::std::uintptr_t kRva_get_JsonParameters = 0xD008FB0u;
    static constexpr ::std::uintptr_t kRva_set_JsonParameters = 0xD008FC0u;
    static constexpr ::std::uintptr_t kRva_get_Attributes = 0xD008FD0u;
    static constexpr ::std::uintptr_t kRva_set_Attributes = 0xD008FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLKJBFBOMBI_TypeDefinitionIndex = 87663u;
#pragma pack(push, 1)
class OLKJBFBOMBI : public ::Il2CppObject {
public:
    ::System::String* m_JsonPath_k_u_BackingField; // 0x10
    ::Il2CppObject* m_JsonParameters_k_u_BackingField; // 0x18
    ::Il2CppObject* m_Attributes_k_u_BackingField; // 0x20
    ::RPG::Client::TextID m_SkillDescription_k_u_BackingField; // 0x28
    ::System::UInt32 m_BangbooID_k_u_BackingField; // 0x38
    ::System::UInt32 m_SkillVideo_k_u_BackingField; // 0x3C
    ::System::UInt32 m_Star_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD008FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLKJBFBOMBI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLKJBFBOMBI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_BangbooID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BangbooID { static constexpr ::std::uintptr_t rva = 0xD008F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BangbooID"; using Fn = Fn_get_BangbooID; };
    ::System::UInt32 get_BangbooID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLKJBFBOMBI_GET_BANGBOOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLKJBFBOMBI_GET_BANGBOOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Star = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Star { static constexpr ::std::uintptr_t rva = 0xD008F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Star"; using Fn = Fn_get_Star; };
    ::System::UInt32 get_Star(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLKJBFBOMBI_GET_STAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLKJBFBOMBI_GET_STAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillVideo = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillVideo { static constexpr ::std::uintptr_t rva = 0xD008F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillVideo"; using Fn = Fn_get_SkillVideo; };
    ::System::UInt32 get_SkillVideo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLKJBFBOMBI_GET_SKILLVIDEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLKJBFBOMBI_GET_SKILLVIDEO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillVideo = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SkillVideo { static constexpr ::std::uintptr_t rva = 0xD008F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillVideo"; using Fn = Fn_set_SkillVideo; };
    ::System::Void set_SkillVideo(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLKJBFBOMBI_SET_SKILLVIDEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLKJBFBOMBI_SET_SKILLVIDEO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillDescription = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillDescription { static constexpr ::std::uintptr_t rva = 0xD008F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillDescription"; using Fn = Fn_get_SkillDescription; };
    ::RPG::Client::TextID get_SkillDescription(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLKJBFBOMBI_GET_SKILLDESCRIPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLKJBFBOMBI_GET_SKILLDESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillDescription = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_SkillDescription { static constexpr ::std::uintptr_t rva = 0xD008F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillDescription"; using Fn = Fn_set_SkillDescription; };
    ::System::Void set_SkillDescription(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLKJBFBOMBI_SET_SKILLDESCRIPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLKJBFBOMBI_SET_SKILLDESCRIPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_JsonPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_JsonPath { static constexpr ::std::uintptr_t rva = 0xD008F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_JsonPath"; using Fn = Fn_get_JsonPath; };
    ::System::String* get_JsonPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLKJBFBOMBI_GET_JSONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLKJBFBOMBI_GET_JSONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_JsonPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_JsonPath { static constexpr ::std::uintptr_t rva = 0xD008FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_JsonPath"; using Fn = Fn_set_JsonPath; };
    ::System::Void set_JsonPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLKJBFBOMBI_SET_JSONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLKJBFBOMBI_SET_JSONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_JsonParameters = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_JsonParameters { static constexpr ::std::uintptr_t rva = 0xD008FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_JsonParameters"; using Fn = Fn_get_JsonParameters; };
    ::Il2CppObject* get_JsonParameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLKJBFBOMBI_GET_JSONPARAMETERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLKJBFBOMBI_GET_JSONPARAMETERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_JsonParameters = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_JsonParameters { static constexpr ::std::uintptr_t rva = 0xD008FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_JsonParameters"; using Fn = Fn_set_JsonParameters; };
    ::System::Void set_JsonParameters(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLKJBFBOMBI_SET_JSONPARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLKJBFBOMBI_SET_JSONPARAMETERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Attributes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attributes { static constexpr ::std::uintptr_t rva = 0xD008FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Attributes"; using Fn = Fn_get_Attributes; };
    ::Il2CppObject* get_Attributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLKJBFBOMBI_GET_ATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLKJBFBOMBI_GET_ATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Attributes = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Attributes { static constexpr ::std::uintptr_t rva = 0xD008FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Attributes"; using Fn = Fn_set_Attributes; };
    ::System::Void set_Attributes(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLKJBFBOMBI_SET_ATTRIBUTES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLKJBFBOMBI_SET_ATTRIBUTES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLKJBFBOMBI) == 0x48, "OLKJBFBOMBI size mismatch");
static_assert(offsetof(OLKJBFBOMBI, m_JsonPath_k_u_BackingField) == 0x10, "OLKJBFBOMBI.m_JsonPath_k_u_BackingField offset mismatch");
static_assert(offsetof(OLKJBFBOMBI, m_JsonParameters_k_u_BackingField) == 0x18, "OLKJBFBOMBI.m_JsonParameters_k_u_BackingField offset mismatch");
static_assert(offsetof(OLKJBFBOMBI, m_Attributes_k_u_BackingField) == 0x20, "OLKJBFBOMBI.m_Attributes_k_u_BackingField offset mismatch");
static_assert(offsetof(OLKJBFBOMBI, m_SkillDescription_k_u_BackingField) == 0x28, "OLKJBFBOMBI.m_SkillDescription_k_u_BackingField offset mismatch");
static_assert(offsetof(OLKJBFBOMBI, m_BangbooID_k_u_BackingField) == 0x38, "OLKJBFBOMBI.m_BangbooID_k_u_BackingField offset mismatch");
static_assert(offsetof(OLKJBFBOMBI, m_SkillVideo_k_u_BackingField) == 0x3C, "OLKJBFBOMBI.m_SkillVideo_k_u_BackingField offset mismatch");
static_assert(offsetof(OLKJBFBOMBI, m_Star_k_u_BackingField) == 0x40, "OLKJBFBOMBI.m_Star_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

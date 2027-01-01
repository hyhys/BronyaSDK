#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ADKLOECPCJB_CTOR_OFFSET UNITYSDK_OFFSET(0xBAF7260)
#define ADKLOECPCJB_GET_MAPPATH_OFFSET UNITYSDK_OFFSET(0xBAF7200)
#define ADKLOECPCJB_SET_MAPPATH_OFFSET UNITYSDK_OFFSET(0xBAF7210)
#define ADKLOECPCJB_GET_STARTCELLID_OFFSET UNITYSDK_OFFSET(0xBAF7220)
#define ADKLOECPCJB_SET_STARTCELLID_OFFSET UNITYSDK_OFFSET(0xBAF7230)
#define ADKLOECPCJB_GET_STARTMAPID_OFFSET UNITYSDK_OFFSET(0xBAF7240)
#define ADKLOECPCJB_SET_STARTMAPID_OFFSET UNITYSDK_OFFSET(0xBAF7250)

namespace offsets {
struct ADKLOECPCJB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79363u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MapPath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_StartCellID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_StartMapID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAF7260u;
    static constexpr ::std::uintptr_t kRva_get_MapPath = 0xBAF7200u;
    static constexpr ::std::uintptr_t kRva_set_MapPath = 0xBAF7210u;
    static constexpr ::std::uintptr_t kRva_get_StartCellID = 0xBAF7220u;
    static constexpr ::std::uintptr_t kRva_set_StartCellID = 0xBAF7230u;
    static constexpr ::std::uintptr_t kRva_get_StartMapID = 0xBAF7240u;
    static constexpr ::std::uintptr_t kRva_set_StartMapID = 0xBAF7250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ADKLOECPCJB_TypeDefinitionIndex = 79363u;
#pragma pack(push, 1)
class ADKLOECPCJB : public ::Il2CppObject {
public:
    ::System::String* m_MapPath_k_u_BackingField; // 0x10
    ::System::UInt32 m_StartCellID_k_u_BackingField; // 0x18
    ::System::UInt32 m_StartMapID_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAF7260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADKLOECPCJB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADKLOECPCJB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_MapPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MapPath { static constexpr ::std::uintptr_t rva = 0xBAF7200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MapPath"; using Fn = Fn_get_MapPath; };
    ::System::String* get_MapPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADKLOECPCJB_GET_MAPPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADKLOECPCJB_GET_MAPPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MapPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_MapPath { static constexpr ::std::uintptr_t rva = 0xBAF7210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MapPath"; using Fn = Fn_set_MapPath; };
    ::System::Void set_MapPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADKLOECPCJB_SET_MAPPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADKLOECPCJB_SET_MAPPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StartCellID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartCellID { static constexpr ::std::uintptr_t rva = 0xBAF7220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartCellID"; using Fn = Fn_get_StartCellID; };
    ::System::UInt32 get_StartCellID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADKLOECPCJB_GET_STARTCELLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADKLOECPCJB_GET_STARTCELLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartCellID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StartCellID { static constexpr ::std::uintptr_t rva = 0xBAF7230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartCellID"; using Fn = Fn_set_StartCellID; };
    ::System::Void set_StartCellID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADKLOECPCJB_SET_STARTCELLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADKLOECPCJB_SET_STARTCELLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StartMapID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartMapID { static constexpr ::std::uintptr_t rva = 0xBAF7240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartMapID"; using Fn = Fn_get_StartMapID; };
    ::System::UInt32 get_StartMapID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADKLOECPCJB_GET_STARTMAPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADKLOECPCJB_GET_STARTMAPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StartMapID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StartMapID { static constexpr ::std::uintptr_t rva = 0xBAF7250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StartMapID"; using Fn = Fn_set_StartMapID; };
    ::System::Void set_StartMapID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ADKLOECPCJB_SET_STARTMAPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ADKLOECPCJB_SET_STARTMAPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ADKLOECPCJB) == 0x20, "ADKLOECPCJB size mismatch");
static_assert(offsetof(ADKLOECPCJB, m_MapPath_k_u_BackingField) == 0x10, "ADKLOECPCJB.m_MapPath_k_u_BackingField offset mismatch");
static_assert(offsetof(ADKLOECPCJB, m_StartCellID_k_u_BackingField) == 0x18, "ADKLOECPCJB.m_StartCellID_k_u_BackingField offset mismatch");
static_assert(offsetof(ADKLOECPCJB, m_StartMapID_k_u_BackingField) == 0x1C, "ADKLOECPCJB.m_StartMapID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

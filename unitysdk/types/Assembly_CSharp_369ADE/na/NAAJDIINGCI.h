#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NAAJDIINGCI_CTOR_OFFSET UNITYSDK_OFFSET(0xCAAFD40)
#define NAAJDIINGCI_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xCAAFD20)
#define NAAJDIINGCI_SET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xCAAFD30)
#define NAAJDIINGCI_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xCAB01E0)
#define NAAJDIINGCI_MNNDHEAENDB_OFFSET UNITYSDK_OFFSET(0xCAB0280)
#define NAAJDIINGCI_HDLGFFJBALO_OFFSET UNITYSDK_OFFSET(0xCAB02E0)
#define NAAJDIINGCI_OPPINOGEEKH_OFFSET UNITYSDK_OFFSET(0xCAB03A0)
#define NAAJDIINGCI_MKECGDEBNLD_OFFSET UNITYSDK_OFFSET(0xCAAFDF0)

namespace offsets {
struct NAAJDIINGCI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67246u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PLGNDCKACCN = 0x10u;
    static constexpr ::std::uint32_t kStatic_m_Instance_k_u_BackingField = 0x5390u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCAAFD40u;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xCAAFD20u;
    static constexpr ::std::uintptr_t kRva_set_Instance = 0xCAAFD30u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xCAB01E0u;
    static constexpr ::std::uintptr_t kRva_MNNDHEAENDB = 0xCAB0280u;
    static constexpr ::std::uintptr_t kRva_HDLGFFJBALO = 0xCAB02E0u;
    static constexpr ::std::uintptr_t kRva_OPPINOGEEKH = 0xCAB03A0u;
    static constexpr ::std::uintptr_t kRva_MKECGDEBNLD = 0xCAAFDF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NAAJDIINGCI_TypeDefinitionIndex = 67246u;
#pragma pack(push, 1)
class NAAJDIINGCI : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* PLGNDCKACCN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::NAAJDIINGCI** StaticGet_m_Instance_k_u_BackingField() noexcept {
        return reinterpret_cast<::NAAJDIINGCI**>(::Il2CppClass::GetStaticFieldFromIndex(NAAJDIINGCI_TypeDefinitionIndex, 0x5390u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCAAFD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAAJDIINGCI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAAJDIINGCI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Instance = ::NAAJDIINGCI* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xCAAFD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::NAAJDIINGCI* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAAJDIINGCI_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NAAJDIINGCI* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAAJDIINGCI_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Instance = ::System::Void (*)(::NAAJDIINGCI*, const ::MethodInfo*);
    struct Hook_set_Instance { static constexpr ::std::uintptr_t rva = 0xCAAFD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Instance"; using Fn = Fn_set_Instance; };
    static ::System::Void set_Instance(::NAAJDIINGCI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAAJDIINGCI_SET_INSTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::NAAJDIINGCI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAAJDIINGCI_SET_INSTANCE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xCAB01E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAAJDIINGCI_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAAJDIINGCI_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MNNDHEAENDB = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MNNDHEAENDB { static constexpr ::std::uintptr_t rva = 0xCAB0280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNNDHEAENDB"; using Fn = Fn_MNNDHEAENDB; };
    ::System::Boolean MNNDHEAENDB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAAJDIINGCI_MNNDHEAENDB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAAJDIINGCI_MNNDHEAENDB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HDLGFFJBALO = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HDLGFFJBALO { static constexpr ::std::uintptr_t rva = 0xCAB02E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDLGFFJBALO"; using Fn = Fn_HDLGFFJBALO; };
    ::System::Boolean HDLGFFJBALO(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAAJDIINGCI_HDLGFFJBALO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAAJDIINGCI_HDLGFFJBALO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OPPINOGEEKH = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OPPINOGEEKH { static constexpr ::std::uintptr_t rva = 0xCAB03A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPPINOGEEKH"; using Fn = Fn_OPPINOGEEKH; };
    ::System::UInt32 OPPINOGEEKH(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAAJDIINGCI_OPPINOGEEKH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAAJDIINGCI_OPPINOGEEKH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MKECGDEBNLD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MKECGDEBNLD { static constexpr ::std::uintptr_t rva = 0xCAAFDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKECGDEBNLD"; using Fn = Fn_MKECGDEBNLD; };
    ::System::Void MKECGDEBNLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NAAJDIINGCI_MKECGDEBNLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NAAJDIINGCI_MKECGDEBNLD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NAAJDIINGCI) == 0x18, "NAAJDIINGCI size mismatch");
static_assert(offsetof(NAAJDIINGCI, PLGNDCKACCN) == 0x10, "NAAJDIINGCI.PLGNDCKACCN offset mismatch");
UNITYSDK_DIAG_POP

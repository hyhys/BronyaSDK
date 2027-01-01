#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define LOLOOMEHMNF_CTOR_OFFSET UNITYSDK_OFFSET(0xC7DBB10)
#define LOLOOMEHMNF_GET_ID_OFFSET UNITYSDK_OFFSET(0xC7DB9E0)
#define LOLOOMEHMNF_GET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xC7DB9F0)
#define LOLOOMEHMNF_SET_IMAGEPATH_OFFSET UNITYSDK_OFFSET(0xC7DBA00)
#define LOLOOMEHMNF_GET_FEMALEIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xC7DBA10)
#define LOLOOMEHMNF_SET_FEMALEIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xC7DBA20)
#define LOLOOMEHMNF_GET_NAME_OFFSET UNITYSDK_OFFSET(0xC7DBA30)
#define LOLOOMEHMNF_SET_NAME_OFFSET UNITYSDK_OFFSET(0xC7DBA40)
#define LOLOOMEHMNF_GET_VOICE_OFFSET UNITYSDK_OFFSET(0xC7DBA50)
#define LOLOOMEHMNF_SET_VOICE_OFFSET UNITYSDK_OFFSET(0xC7DBA60)
#define LOLOOMEHMNF_GET_ISBUFF_OFFSET UNITYSDK_OFFSET(0xC7DBA70)
#define LOLOOMEHMNF_SET_ISBUFF_OFFSET UNITYSDK_OFFSET(0xC7DBA80)
#define LOLOOMEHMNF_GET_BUFFDESC_OFFSET UNITYSDK_OFFSET(0xC7DBA90)
#define LOLOOMEHMNF_SET_BUFFDESC_OFFSET UNITYSDK_OFFSET(0xC7DBAA0)
#define LOLOOMEHMNF_ILCAMBJLNJG_OFFSET UNITYSDK_OFFSET(0xC7DBAB0)
#define LOLOOMEHMNF_MLNGAKHBJMI_OFFSET UNITYSDK_OFFSET(0xC7DBB20)

namespace offsets {
struct LOLOOMEHMNF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87701u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ImagePath_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_FemaleImagePath_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Voice_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_BuffDesc_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsBuff_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7DBB10u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xC7DB9E0u;
    static constexpr ::std::uintptr_t kRva_get_ImagePath = 0xC7DB9F0u;
    static constexpr ::std::uintptr_t kRva_set_ImagePath = 0xC7DBA00u;
    static constexpr ::std::uintptr_t kRva_get_FemaleImagePath = 0xC7DBA10u;
    static constexpr ::std::uintptr_t kRva_set_FemaleImagePath = 0xC7DBA20u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xC7DBA30u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xC7DBA40u;
    static constexpr ::std::uintptr_t kRva_get_Voice = 0xC7DBA50u;
    static constexpr ::std::uintptr_t kRva_set_Voice = 0xC7DBA60u;
    static constexpr ::std::uintptr_t kRva_get_IsBuff = 0xC7DBA70u;
    static constexpr ::std::uintptr_t kRva_set_IsBuff = 0xC7DBA80u;
    static constexpr ::std::uintptr_t kRva_get_BuffDesc = 0xC7DBA90u;
    static constexpr ::std::uintptr_t kRva_set_BuffDesc = 0xC7DBAA0u;
    static constexpr ::std::uintptr_t kRva_ILCAMBJLNJG = 0xC7DBAB0u;
    static constexpr ::std::uintptr_t kRva_MLNGAKHBJMI = 0xC7DBB20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOLOOMEHMNF_TypeDefinitionIndex = 87701u;
#pragma pack(push, 1)
class LOLOOMEHMNF : public ::Il2CppObject {
public:
    ::System::String* m_ImagePath_k_u_BackingField; // 0x10
    ::System::String* m_FemaleImagePath_k_u_BackingField; // 0x18
    ::System::String* m_Voice_k_u_BackingField; // 0x20
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x28
    ::RPG::Client::TextID m_BuffDesc_k_u_BackingField; // 0x38
    ::System::Boolean m_IsBuff_k_u_BackingField; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::UInt32 m_ID_k_u_BackingField; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7DBB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOLOOMEHMNF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOLOOMEHMNF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xC7DB9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOLOOMEHMNF_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOLOOMEHMNF_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ImagePath { static constexpr ::std::uintptr_t rva = 0xC7DB9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImagePath"; using Fn = Fn_get_ImagePath; };
    ::System::String* get_ImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOLOOMEHMNF_GET_IMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOLOOMEHMNF_GET_IMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ImagePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ImagePath { static constexpr ::std::uintptr_t rva = 0xC7DBA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ImagePath"; using Fn = Fn_set_ImagePath; };
    ::System::Void set_ImagePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOLOOMEHMNF_SET_IMAGEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOLOOMEHMNF_SET_IMAGEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FemaleImagePath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FemaleImagePath { static constexpr ::std::uintptr_t rva = 0xC7DBA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FemaleImagePath"; using Fn = Fn_get_FemaleImagePath; };
    ::System::String* get_FemaleImagePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOLOOMEHMNF_GET_FEMALEIMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOLOOMEHMNF_GET_FEMALEIMAGEPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FemaleImagePath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_FemaleImagePath { static constexpr ::std::uintptr_t rva = 0xC7DBA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FemaleImagePath"; using Fn = Fn_set_FemaleImagePath; };
    ::System::Void set_FemaleImagePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOLOOMEHMNF_SET_FEMALEIMAGEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOLOOMEHMNF_SET_FEMALEIMAGEPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xC7DBA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOLOOMEHMNF_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOLOOMEHMNF_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xC7DBA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOLOOMEHMNF_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOLOOMEHMNF_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Voice = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Voice { static constexpr ::std::uintptr_t rva = 0xC7DBA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Voice"; using Fn = Fn_get_Voice; };
    ::System::String* get_Voice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOLOOMEHMNF_GET_VOICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOLOOMEHMNF_GET_VOICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Voice = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Voice { static constexpr ::std::uintptr_t rva = 0xC7DBA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Voice"; using Fn = Fn_set_Voice; };
    ::System::Void set_Voice(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOLOOMEHMNF_SET_VOICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOLOOMEHMNF_SET_VOICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBuff = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBuff { static constexpr ::std::uintptr_t rva = 0xC7DBA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBuff"; using Fn = Fn_get_IsBuff; };
    ::System::Boolean get_IsBuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOLOOMEHMNF_GET_ISBUFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOLOOMEHMNF_GET_ISBUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsBuff = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsBuff { static constexpr ::std::uintptr_t rva = 0xC7DBA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsBuff"; using Fn = Fn_set_IsBuff; };
    ::System::Void set_IsBuff(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOLOOMEHMNF_SET_ISBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOLOOMEHMNF_SET_ISBUFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuffDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffDesc { static constexpr ::std::uintptr_t rva = 0xC7DBA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffDesc"; using Fn = Fn_get_BuffDesc; };
    ::RPG::Client::TextID get_BuffDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOLOOMEHMNF_GET_BUFFDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOLOOMEHMNF_GET_BUFFDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_BuffDesc { static constexpr ::std::uintptr_t rva = 0xC7DBAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffDesc"; using Fn = Fn_set_BuffDesc; };
    ::System::Void set_BuffDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOLOOMEHMNF_SET_BUFFDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOLOOMEHMNF_SET_BUFFDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ILCAMBJLNJG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ILCAMBJLNJG { static constexpr ::std::uintptr_t rva = 0xC7DBAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILCAMBJLNJG"; using Fn = Fn_ILCAMBJLNJG; };
    ::System::Boolean ILCAMBJLNJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOLOOMEHMNF_ILCAMBJLNJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOLOOMEHMNF_ILCAMBJLNJG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MLNGAKHBJMI = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MLNGAKHBJMI { static constexpr ::std::uintptr_t rva = 0xC7DBB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLNGAKHBJMI"; using Fn = Fn_MLNGAKHBJMI; };
    ::System::String* MLNGAKHBJMI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOLOOMEHMNF_MLNGAKHBJMI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOLOOMEHMNF_MLNGAKHBJMI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOLOOMEHMNF) == 0x50, "LOLOOMEHMNF size mismatch");
static_assert(offsetof(LOLOOMEHMNF, m_ImagePath_k_u_BackingField) == 0x10, "LOLOOMEHMNF.m_ImagePath_k_u_BackingField offset mismatch");
static_assert(offsetof(LOLOOMEHMNF, m_FemaleImagePath_k_u_BackingField) == 0x18, "LOLOOMEHMNF.m_FemaleImagePath_k_u_BackingField offset mismatch");
static_assert(offsetof(LOLOOMEHMNF, m_Voice_k_u_BackingField) == 0x20, "LOLOOMEHMNF.m_Voice_k_u_BackingField offset mismatch");
static_assert(offsetof(LOLOOMEHMNF, m_Name_k_u_BackingField) == 0x28, "LOLOOMEHMNF.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(LOLOOMEHMNF, m_BuffDesc_k_u_BackingField) == 0x38, "LOLOOMEHMNF.m_BuffDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(LOLOOMEHMNF, m_IsBuff_k_u_BackingField) == 0x48, "LOLOOMEHMNF.m_IsBuff_k_u_BackingField offset mismatch");
static_assert(offsetof(LOLOOMEHMNF, m_ID_k_u_BackingField) == 0x4C, "LOLOOMEHMNF.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

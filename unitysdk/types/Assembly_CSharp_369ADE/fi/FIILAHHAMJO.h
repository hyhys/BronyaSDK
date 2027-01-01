#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define FIILAHHAMJO_CTOR_OFFSET UNITYSDK_OFFSET(0x171FCFE0)
#define FIILAHHAMJO_GET_ID_OFFSET UNITYSDK_OFFSET(0x171FCF20)
#define FIILAHHAMJO_GET_ISDEBUFF_OFFSET UNITYSDK_OFFSET(0x171FCF30)
#define FIILAHHAMJO_SET_ISDEBUFF_OFFSET UNITYSDK_OFFSET(0x171FCF40)
#define FIILAHHAMJO_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x171FCF50)
#define FIILAHHAMJO_SET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x171FCF60)
#define FIILAHHAMJO_BJHAPNCHDGK_OFFSET UNITYSDK_OFFSET(0x171FCF70)

namespace offsets {
struct FIILAHHAMJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87690u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Description_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_IsDebuff_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171FCFE0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0x171FCF20u;
    static constexpr ::std::uintptr_t kRva_get_IsDebuff = 0x171FCF30u;
    static constexpr ::std::uintptr_t kRva_set_IsDebuff = 0x171FCF40u;
    static constexpr ::std::uintptr_t kRva_get_Description = 0x171FCF50u;
    static constexpr ::std::uintptr_t kRva_set_Description = 0x171FCF60u;
    static constexpr ::std::uintptr_t kRva_BJHAPNCHDGK = 0x171FCF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FIILAHHAMJO_TypeDefinitionIndex = 87690u;
#pragma pack(push, 1)
class FIILAHHAMJO : public ::Il2CppObject {
public:
    ::RPG::Client::TextID m_Description_k_u_BackingField; // 0x10
    ::System::Boolean m_IsDebuff_k_u_BackingField; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 m_ID_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171FCFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIILAHHAMJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIILAHHAMJO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0x171FCF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIILAHHAMJO_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIILAHHAMJO_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDebuff = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDebuff { static constexpr ::std::uintptr_t rva = 0x171FCF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDebuff"; using Fn = Fn_get_IsDebuff; };
    ::System::Boolean get_IsDebuff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIILAHHAMJO_GET_ISDEBUFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIILAHHAMJO_GET_ISDEBUFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDebuff = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDebuff { static constexpr ::std::uintptr_t rva = 0x171FCF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDebuff"; using Fn = Fn_set_IsDebuff; };
    ::System::Void set_IsDebuff(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIILAHHAMJO_SET_ISDEBUFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIILAHHAMJO_SET_ISDEBUFF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Description = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0x171FCF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::RPG::Client::TextID get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIILAHHAMJO_GET_DESCRIPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIILAHHAMJO_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Description = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Description { static constexpr ::std::uintptr_t rva = 0x171FCF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Description"; using Fn = Fn_set_Description; };
    ::System::Void set_Description(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIILAHHAMJO_SET_DESCRIPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIILAHHAMJO_SET_DESCRIPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJHAPNCHDGK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BJHAPNCHDGK { static constexpr ::std::uintptr_t rva = 0x171FCF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJHAPNCHDGK"; using Fn = Fn_BJHAPNCHDGK; };
    ::System::Boolean BJHAPNCHDGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIILAHHAMJO_BJHAPNCHDGK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIILAHHAMJO_BJHAPNCHDGK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FIILAHHAMJO) == 0x28, "FIILAHHAMJO size mismatch");
static_assert(offsetof(FIILAHHAMJO, m_Description_k_u_BackingField) == 0x10, "FIILAHHAMJO.m_Description_k_u_BackingField offset mismatch");
static_assert(offsetof(FIILAHHAMJO, m_IsDebuff_k_u_BackingField) == 0x20, "FIILAHHAMJO.m_IsDebuff_k_u_BackingField offset mismatch");
static_assert(offsetof(FIILAHHAMJO, m_ID_k_u_BackingField) == 0x24, "FIILAHHAMJO.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

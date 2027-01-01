#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightGameModifier.h"

#define AHGNGHLMBHP_CTOR_OFFSET UNITYSDK_OFFSET(0xF5883D0)
#define AHGNGHLMBHP_GET_SHOWTYPE_OFFSET UNITYSDK_OFFSET(0xF588340)
#define AHGNGHLMBHP_SET_SHOWTYPE_OFFSET UNITYSDK_OFFSET(0xF588350)
#define AHGNGHLMBHP_BJAJEPILEKL_OFFSET UNITYSDK_OFFSET(0xF588360)

namespace offsets {
struct AHGNGHLMBHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67842u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BNMDOMNCOEN = 0x28u;
    static constexpr ::std::size_t kField_ALLNJPLFNAA = 0x2Cu;
    static constexpr ::std::size_t kField_m_ShowType_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5883D0u;
    static constexpr ::std::uintptr_t kRva_get_ShowType = 0xF588340u;
    static constexpr ::std::uintptr_t kRva_set_ShowType = 0xF588350u;
    static constexpr ::std::uintptr_t kRva_BJAJEPILEKL = 0xF588360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHGNGHLMBHP_TypeDefinitionIndex = 67842u;
#pragma pack(push, 1)
class AHGNGHLMBHP : public ::RPG::Client::GridFightGameModifier {
public:
    ::System::UInt32 BNMDOMNCOEN; // 0x28
    ::System::UInt32 ALLNJPLFNAA; // 0x2C
    ::System::UInt32 m_ShowType_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5883D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHGNGHLMBHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHGNGHLMBHP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowType = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowType { static constexpr ::std::uintptr_t rva = 0xF588340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowType"; using Fn = Fn_get_ShowType; };
    ::System::UInt32 get_ShowType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHGNGHLMBHP_GET_SHOWTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHGNGHLMBHP_GET_SHOWTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowType = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ShowType { static constexpr ::std::uintptr_t rva = 0xF588350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowType"; using Fn = Fn_set_ShowType; };
    ::System::Void set_ShowType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHGNGHLMBHP_SET_SHOWTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHGNGHLMBHP_SET_SHOWTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BJAJEPILEKL = ::System::Boolean (*)(void*, ::RPG::Client::GridFightStageNode*, const ::MethodInfo*);
    struct Hook_BJAJEPILEKL { static constexpr ::std::uintptr_t rva = 0xF588360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJAJEPILEKL"; using Fn = Fn_BJAJEPILEKL; };
    ::System::Boolean BJAJEPILEKL(::RPG::Client::GridFightStageNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHGNGHLMBHP_BJAJEPILEKL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightStageNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHGNGHLMBHP_BJAJEPILEKL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHGNGHLMBHP) == 0x38, "AHGNGHLMBHP size mismatch");
static_assert(offsetof(AHGNGHLMBHP, BNMDOMNCOEN) == 0x28, "AHGNGHLMBHP.BNMDOMNCOEN offset mismatch");
static_assert(offsetof(AHGNGHLMBHP, ALLNJPLFNAA) == 0x2C, "AHGNGHLMBHP.ALLNJPLFNAA offset mismatch");
static_assert(offsetof(AHGNGHLMBHP, m_ShowType_k_u_BackingField) == 0x30, "AHGNGHLMBHP.m_ShowType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

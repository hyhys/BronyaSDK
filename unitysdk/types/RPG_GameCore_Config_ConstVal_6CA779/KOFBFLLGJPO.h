#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_ConstVal_6CA779/ConstValueSource.h"
#include "unitysdk/types/RPG_GameCore_Config_ConstVal_6CA779/JGLPONENAKN.h"

#define KOFBFLLGJPO_CTOR_OFFSET UNITYSDK_OFFSET(0x1ECA1E10)
#define KOFBFLLGJPO_GET_SOURCE_OFFSET UNITYSDK_OFFSET(0x1ECA1E90)
#define KOFBFLLGJPO_LGMEJIBMFBJ_OFFSET UNITYSDK_OFFSET(0x1ECA1EA0)

namespace offsets {
struct KOFBFLLGJPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45669u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Source_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1ECA1E10u;
    static constexpr ::std::uintptr_t kRva_get_Source = 0x1ECA1E90u;
    static constexpr ::std::uintptr_t kRva_LGMEJIBMFBJ = 0x1ECA1EA0u;
    static constexpr int kSlot_LGMEJIBMFBJ = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KOFBFLLGJPO_TypeDefinitionIndex = 45669u;
#pragma pack(push, 1)
class KOFBFLLGJPO : public ::JGLPONENAKN {
public:
    ::RPG::GameCore::ConstValueMapping::ConstValueSource m_Source_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::ConstValueMapping::ConstValueSource, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1ECA1E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::RPG::GameCore::ConstValueMapping::ConstValueSource a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOFBFLLGJPO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::GameCore::ConstValueMapping::ConstValueSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOFBFLLGJPO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Source = ::RPG::GameCore::ConstValueMapping::ConstValueSource (*)(void*, const ::MethodInfo*);
    struct Hook_get_Source { static constexpr ::std::uintptr_t rva = 0x1ECA1E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Source"; using Fn = Fn_get_Source; };
    ::RPG::GameCore::ConstValueMapping::ConstValueSource get_Source(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOFBFLLGJPO_GET_SOURCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ConstValueMapping::ConstValueSource (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOFBFLLGJPO_GET_SOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LGMEJIBMFBJ = ::PEEAINPOGLK* (*)(void*, const ::MethodInfo*);
    struct Hook_LGMEJIBMFBJ { static constexpr ::std::uintptr_t rva = 0x1ECA1EA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "LGMEJIBMFBJ"; using Fn = Fn_LGMEJIBMFBJ; };
    ::PEEAINPOGLK* LGMEJIBMFBJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KOFBFLLGJPO_LGMEJIBMFBJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PEEAINPOGLK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KOFBFLLGJPO_LGMEJIBMFBJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::PEEAINPOGLK* CallVirtual_LGMEJIBMFBJ() {
        return ::unitysdk::invoke_virtual<::PEEAINPOGLK*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KOFBFLLGJPO) == 0x20, "KOFBFLLGJPO size mismatch");
static_assert(offsetof(KOFBFLLGJPO, m_Source_k_u_BackingField) == 0x18, "KOFBFLLGJPO.m_Source_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

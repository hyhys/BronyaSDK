#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mk/MKINHDIFEBD.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraDuelAttributeSelectorType.h"

#define PMHKIJACOHP_CTOR_OFFSET UNITYSDK_OFFSET(0xD4772D0)
#define PMHKIJACOHP_DDAIPDEDJBK_OFFSET UNITYSDK_OFFSET(0xD477300)

namespace offsets {
struct PMHKIJACOHP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81758u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JLDGIKMAPGK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4772D0u;
    static constexpr ::std::uintptr_t kRva_DDAIPDEDJBK = 0xD477300u;
    static constexpr int kSlot_DDAIPDEDJBK = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMHKIJACOHP_TypeDefinitionIndex = 81758u;
#pragma pack(push, 1)
class PMHKIJACOHP : public ::MKINHDIFEBD {
public:
    ::RPG::GameCore::ChimeraDuelAttributeSelectorType JLDGIKMAPGK; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ChimeraDuelEntityAttributeComparer*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4772D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ChimeraDuelEntityAttributeComparer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMHKIJACOHP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ChimeraDuelEntityAttributeComparer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMHKIJACOHP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DDAIPDEDJBK = ::System::Int32 (*)(void*, ::KAKADGHNMFK*, ::KAKADGHNMFK*, const ::MethodInfo*);
    struct Hook_DDAIPDEDJBK { static constexpr ::std::uintptr_t rva = 0xD477300u; static constexpr int slot = 5; static constexpr ::std::string_view name = "DDAIPDEDJBK"; using Fn = Fn_DDAIPDEDJBK; };
    ::System::Int32 DDAIPDEDJBK(::KAKADGHNMFK* a1, ::KAKADGHNMFK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMHKIJACOHP_DDAIPDEDJBK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::KAKADGHNMFK*, ::KAKADGHNMFK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMHKIJACOHP_DDAIPDEDJBK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_DDAIPDEDJBK(::KAKADGHNMFK* a1, ::KAKADGHNMFK* a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMHKIJACOHP) == 0x20, "PMHKIJACOHP size mismatch");
static_assert(offsetof(PMHKIJACOHP, JLDGIKMAPGK) == 0x18, "PMHKIJACOHP.JLDGIKMAPGK offset mismatch");
UNITYSDK_DIAG_POP

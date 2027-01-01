#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JLDBELHGIID_CCTOR_OFFSET UNITYSDK_OFFSET(0xC150300)
#define JLDBELHGIID_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC150270)

namespace offsets {
struct JLDBELHGIID_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68304u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_JAEMLLJLFPP = 0x9870u;
    static constexpr ::std::uint32_t kStatic_NCKHAPLPEEA = 0x9878u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC150300u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC150270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLDBELHGIID_TypeDefinitionIndex = 68304u;
#pragma pack(push, 1)
class JLDBELHGIID : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::HMFMCGDHBIO** StaticGet_JAEMLLJLFPP() noexcept {
        return reinterpret_cast<::HMFMCGDHBIO**>(::Il2CppClass::GetStaticFieldFromIndex(JLDBELHGIID_TypeDefinitionIndex, 0x9870u));
    }
    [[nodiscard]] static ::PNBBKAAFIBK** StaticGet_NCKHAPLPEEA() noexcept {
        return reinterpret_cast<::PNBBKAAFIBK**>(::Il2CppClass::GetStaticFieldFromIndex(JLDBELHGIID_TypeDefinitionIndex, 0x9878u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC150300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLDBELHGIID_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLDBELHGIID_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::Client::IGridFightEquipTrackTarget* (*)(::IHMJHLGKLHP, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC150270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::RPG::Client::IGridFightEquipTrackTarget* BPLPBPMEODA(::IHMJHLGKLHP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLDBELHGIID_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IGridFightEquipTrackTarget* (*)(::IHMJHLGKLHP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLDBELHGIID_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLDBELHGIID) == 0x10, "JLDBELHGIID size mismatch");
UNITYSDK_DIAG_POP

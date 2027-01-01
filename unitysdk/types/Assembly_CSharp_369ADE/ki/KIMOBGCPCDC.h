#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KIMOBGCPCDC_CTOR_OFFSET UNITYSDK_OFFSET(0xC3C4740)
#define KIMOBGCPCDC_EVALUATE_OFFSET UNITYSDK_OFFSET(0xC3C4830)

namespace offsets {
struct KIMOBGCPCDC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54417u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HGPLBEPDFEI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3C4740u;
    static constexpr ::std::uintptr_t kRva_Evaluate = 0xC3C4830u;
    static constexpr int kSlot_Evaluate = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KIMOBGCPCDC_TypeDefinitionIndex = 54417u;
#pragma pack(push, 1)
class KIMOBGCPCDC : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::System::Single HGPLBEPDFEI; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_ByInAttackAngle*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3C4740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_ByInAttackAngle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIMOBGCPCDC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_ByInAttackAngle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIMOBGCPCDC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Evaluate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_Evaluate { static constexpr ::std::uintptr_t rva = 0xC3C4830u; static constexpr int slot = 10; static constexpr ::std::string_view name = "Evaluate"; using Fn = Fn_Evaluate; };
    ::System::Boolean Evaluate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIMOBGCPCDC_EVALUATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIMOBGCPCDC_EVALUATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Evaluate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KIMOBGCPCDC) == 0x30, "KIMOBGCPCDC size mismatch");
static_assert(offsetof(KIMOBGCPCDC, HGPLBEPDFEI) == 0x28, "KIMOBGCPCDC.HGPLBEPDFEI offset mismatch");
UNITYSDK_DIAG_POP

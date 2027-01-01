#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LittleGameAbilityAttributeType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define OMBIMJDIHLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9BB150)
#define OMBIMJDIHLE_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1E9BB090)
#define OMBIMJDIHLE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E9BB160)

namespace offsets {
struct OMBIMJDIHLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43619u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLJCAJMFJPO = 0x10u;
    static constexpr ::std::size_t kField_IJCDEINGADN = 0x18u;
    static constexpr ::std::size_t kField_CADLBIKGCCP = 0x1Cu;
    static constexpr ::std::size_t kField_DDAGDNNDCDI = 0x20u;
    static constexpr ::std::size_t kField_MNDFOPKBHKP = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9BB150u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1E9BB090u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E9BB160u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OMBIMJDIHLE_TypeDefinitionIndex = 43619u;
#pragma pack(push, 1)
class OMBIMJDIHLE : public ::Il2CppObject {
public:
    ::Il2CppList<::BCDFHNMLPFJ*>* OLJCAJMFJPO; // 0x10
    ::System::Boolean IJCDEINGADN; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPG::GameCore::LittleGameAbilityAttributeType CADLBIKGCCP; // 0x1C
    ::RPG::GameCore::FixPoint DDAGDNNDCDI; // 0x20
    ::RPG::GameCore::FixPoint MNDFOPKBHKP; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9BB150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBIMJDIHLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBIMJDIHLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::OMBIMJDIHLE* (*)(::RPG::GameCore::LittleGameAbilityAttributeType, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1E9BB090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::OMBIMJDIHLE* BPLPBPMEODA(::RPG::GameCore::LittleGameAbilityAttributeType a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBIMJDIHLE_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OMBIMJDIHLE* (*)(::RPG::GameCore::LittleGameAbilityAttributeType, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBIMJDIHLE_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E9BB160u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OMBIMJDIHLE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OMBIMJDIHLE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OMBIMJDIHLE) == 0x30, "OMBIMJDIHLE size mismatch");
static_assert(offsetof(OMBIMJDIHLE, OLJCAJMFJPO) == 0x10, "OMBIMJDIHLE.OLJCAJMFJPO offset mismatch");
static_assert(offsetof(OMBIMJDIHLE, IJCDEINGADN) == 0x18, "OMBIMJDIHLE.IJCDEINGADN offset mismatch");
static_assert(offsetof(OMBIMJDIHLE, CADLBIKGCCP) == 0x1C, "OMBIMJDIHLE.CADLBIKGCCP offset mismatch");
static_assert(offsetof(OMBIMJDIHLE, DDAGDNNDCDI) == 0x20, "OMBIMJDIHLE.DDAGDNNDCDI offset mismatch");
static_assert(offsetof(OMBIMJDIHLE, MNDFOPKBHKP) == 0x28, "OMBIMJDIHLE.MNDFOPKBHKP offset mismatch");
UNITYSDK_DIAG_POP

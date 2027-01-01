#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OLPDEGLCFHO_LHLALAKKKKJ_OFFSET UNITYSDK_OFFSET(0xD012150)
#define OLPDEGLCFHO_NJDDHHLFALN_OFFSET UNITYSDK_OFFSET(0xD012360)
#define OLPDEGLCFHO_KIGEEELHLML_OFFSET UNITYSDK_OFFSET(0xD0125D0)

namespace offsets {
struct OLPDEGLCFHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75008u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LHLALAKKKKJ = 0xD012150u;
    static constexpr ::std::uintptr_t kRva_NJDDHHLFALN = 0xD012360u;
    static constexpr ::std::uintptr_t kRva_KIGEEELHLML = 0xD0125D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLPDEGLCFHO_TypeDefinitionIndex = 75008u;
#pragma pack(push, 1)
class OLPDEGLCFHO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LHLALAKKKKJ = ::System::Boolean (*)(::RPG::GameCore::CustomizedMonsterStanceBarType, ::NILMOLIGDGM*, ::Il2CppList<::KILLLKIAIDO*>**, const ::MethodInfo*);
    struct Hook_LHLALAKKKKJ { static constexpr ::std::uintptr_t rva = 0xD012150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHLALAKKKKJ"; using Fn = Fn_LHLALAKKKKJ; };
    static ::System::Boolean LHLALAKKKKJ(::RPG::GameCore::CustomizedMonsterStanceBarType a1, ::NILMOLIGDGM* a2, ::Il2CppList<::KILLLKIAIDO*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLPDEGLCFHO_LHLALAKKKKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::CustomizedMonsterStanceBarType, ::NILMOLIGDGM*, ::Il2CppList<::KILLLKIAIDO*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLPDEGLCFHO_LHLALAKKKKJ_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NJDDHHLFALN = ::Il2CppList<::KILLLKIAIDO*>* (*)(::Il2CppArray<::RPG::GameCore::AttackType>*, const ::MethodInfo*);
    struct Hook_NJDDHHLFALN { static constexpr ::std::uintptr_t rva = 0xD012360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJDDHHLFALN"; using Fn = Fn_NJDDHHLFALN; };
    static ::Il2CppList<::KILLLKIAIDO*>* NJDDHHLFALN(::Il2CppArray<::RPG::GameCore::AttackType>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLPDEGLCFHO_NJDDHHLFALN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::KILLLKIAIDO*>* (*)(::Il2CppArray<::RPG::GameCore::AttackType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLPDEGLCFHO_NJDDHHLFALN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KIGEEELHLML = ::System::String* (*)(::RPG::GameCore::AttackType, const ::MethodInfo*);
    struct Hook_KIGEEELHLML { static constexpr ::std::uintptr_t rva = 0xD0125D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIGEEELHLML"; using Fn = Fn_KIGEEELHLML; };
    static ::System::String* KIGEEELHLML(::RPG::GameCore::AttackType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLPDEGLCFHO_KIGEEELHLML_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::AttackType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLPDEGLCFHO_KIGEEELHLML_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLPDEGLCFHO) == 0x10, "OLPDEGLCFHO size mismatch");
UNITYSDK_DIAG_POP

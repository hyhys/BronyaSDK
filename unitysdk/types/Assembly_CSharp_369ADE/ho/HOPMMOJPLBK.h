#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define HOPMMOJPLBK_JGOCJFLBKGI_OFFSET UNITYSDK_OFFSET(0x178A6630)
#define HOPMMOJPLBK_MDGNJPIMCPH_OFFSET UNITYSDK_OFFSET(0x178A6820)
#define HOPMMOJPLBK_MDGNJPIMCPH_OFFSET_2 UNITYSDK_OFFSET(0x178A6A70)

namespace offsets {
struct HOPMMOJPLBK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56021u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JGOCJFLBKGI = 0x178A6630u;
    static constexpr ::std::uintptr_t kRva_MDGNJPIMCPH = 0x178A6820u;
    static constexpr ::std::uintptr_t kRva_MDGNJPIMCPH_2 = 0x178A6A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HOPMMOJPLBK_TypeDefinitionIndex = 56021u;
#pragma pack(push, 1)
class HOPMMOJPLBK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JGOCJFLBKGI = ::System::String* (*)(::KLDGLJNPMHO*, ::System::String*, const ::MethodInfo*);
    struct Hook_JGOCJFLBKGI { static constexpr ::std::uintptr_t rva = 0x178A6630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGOCJFLBKGI"; using Fn = Fn_JGOCJFLBKGI; };
    static ::System::String* JGOCJFLBKGI(::KLDGLJNPMHO* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOPMMOJPLBK_JGOCJFLBKGI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::KLDGLJNPMHO*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOPMMOJPLBK_JGOCJFLBKGI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MDGNJPIMCPH = ::RPG::GameCore::FixPoint (*)(::Il2CppList<::JPJHKCDGGIK>*, ::RPG::GameCore::RtModifierPropertyType, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_MDGNJPIMCPH { static constexpr ::std::uintptr_t rva = 0x178A6820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDGNJPIMCPH"; using Fn = Fn_MDGNJPIMCPH; };
    static ::RPG::GameCore::FixPoint MDGNJPIMCPH(::Il2CppList<::JPJHKCDGGIK>* a1, ::RPG::GameCore::RtModifierPropertyType a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOPMMOJPLBK_MDGNJPIMCPH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::Il2CppList<::JPJHKCDGGIK>*, ::RPG::GameCore::RtModifierPropertyType, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOPMMOJPLBK_MDGNJPIMCPH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_MDGNJPIMCPH_2 = ::System::Int32 (*)(::Il2CppList<::JPJHKCDGGIK>*, ::RPG::GameCore::RtModifierPropertyType, ::System::Int32, const ::MethodInfo*);
    struct Hook_MDGNJPIMCPH_2 { static constexpr ::std::uintptr_t rva = 0x178A6A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MDGNJPIMCPH"; using Fn = Fn_MDGNJPIMCPH_2; };
    static ::System::Int32 MDGNJPIMCPH_2(::Il2CppList<::JPJHKCDGGIK>* a1, ::RPG::GameCore::RtModifierPropertyType a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOPMMOJPLBK_MDGNJPIMCPH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppList<::JPJHKCDGGIK>*, ::RPG::GameCore::RtModifierPropertyType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOPMMOJPLBK_MDGNJPIMCPH_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HOPMMOJPLBK) == 0x10, "HOPMMOJPLBK size mismatch");
UNITYSDK_DIAG_POP

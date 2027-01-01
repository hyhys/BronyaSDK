#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GBLMFEAAHOK_CTOR_OFFSET UNITYSDK_OFFSET(0x173CC9D0)
#define GBLMFEAAHOK_MEFBDHPONOI_OFFSET UNITYSDK_OFFSET(0x173CC5D0)
#define GBLMFEAAHOK_HHJFEDECJHE_OFFSET UNITYSDK_OFFSET(0x173CC660)

namespace offsets {
struct GBLMFEAAHOK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67288u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FNHDMKOCAIF = 0x50950u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173CC9D0u;
    static constexpr ::std::uintptr_t kRva_MEFBDHPONOI = 0x173CC5D0u;
    static constexpr ::std::uintptr_t kRva_HHJFEDECJHE = 0x173CC660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GBLMFEAAHOK_TypeDefinitionIndex = 67288u;
#pragma pack(push, 1)
class GBLMFEAAHOK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::GameCore::GridFightDivisionConfigRow*>*>** StaticGet_FNHDMKOCAIF() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::GameCore::GridFightDivisionConfigRow*>*>**>(::Il2CppClass::GetStaticFieldFromIndex(GBLMFEAAHOK_TypeDefinitionIndex, 0x50950u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173CC9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLMFEAAHOK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLMFEAAHOK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MEFBDHPONOI = ::Il2CppList<::RPG::GameCore::GridFightDivisionConfigRow*>* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_MEFBDHPONOI { static constexpr ::std::uintptr_t rva = 0x173CC5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEFBDHPONOI"; using Fn = Fn_MEFBDHPONOI; };
    static ::Il2CppList<::RPG::GameCore::GridFightDivisionConfigRow*>* MEFBDHPONOI(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLMFEAAHOK_MEFBDHPONOI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::GridFightDivisionConfigRow*>* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLMFEAAHOK_MEFBDHPONOI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HHJFEDECJHE = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_HHJFEDECJHE { static constexpr ::std::uintptr_t rva = 0x173CC660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHJFEDECJHE"; using Fn = Fn_HHJFEDECJHE; };
    static ::System::Void HHJFEDECJHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GBLMFEAAHOK_HHJFEDECJHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GBLMFEAAHOK_HHJFEDECJHE_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GBLMFEAAHOK) == 0x10, "GBLMFEAAHOK size mismatch");
UNITYSDK_DIAG_POP

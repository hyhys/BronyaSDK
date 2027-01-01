#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define MDJGHNGBMIC_CTOR_OFFSET UNITYSDK_OFFSET(0xC8DE910)
#define MDJGHNGBMIC_DFFCOPKFFJJ_OFFSET UNITYSDK_OFFSET(0xC8DE870)
#define MDJGHNGBMIC_KCPNIHNMBGP_OFFSET UNITYSDK_OFFSET(0xC8DE920)

namespace offsets {
struct MDJGHNGBMIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76288u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DGENJGJODDD = 0x10u;
    static constexpr ::std::size_t kField_GFNAPNFFGPJ = 0x18u;
    static constexpr ::std::size_t kField_GNDCCBNILML = 0x20u;
    static constexpr ::std::size_t kField_HODEGKDKNIM = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC8DE910u;
    static constexpr ::std::uintptr_t kRva_DFFCOPKFFJJ = 0xC8DE870u;
    static constexpr ::std::uintptr_t kRva_KCPNIHNMBGP = 0xC8DE920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MDJGHNGBMIC_TypeDefinitionIndex = 76288u;
#pragma pack(push, 1)
class MDJGHNGBMIC : public ::Il2CppObject {
public:
    ::System::String* DGENJGJODDD; // 0x10
    ::System::String* GFNAPNFFGPJ; // 0x18
    ::System::Boolean GNDCCBNILML; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::RPG::Client::TextID HODEGKDKNIM; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC8DE910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJGHNGBMIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJGHNGBMIC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DFFCOPKFFJJ = ::MDJGHNGBMIC* (*)(::System::String*, ::System::String*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_DFFCOPKFFJJ { static constexpr ::std::uintptr_t rva = 0xC8DE870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFFCOPKFFJJ"; using Fn = Fn_DFFCOPKFFJJ; };
    static ::MDJGHNGBMIC* DFFCOPKFFJJ(::System::String* a1, ::System::String* a2, ::RPG::Client::TextID a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJGHNGBMIC_DFFCOPKFFJJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MDJGHNGBMIC* (*)(::System::String*, ::System::String*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJGHNGBMIC_DFFCOPKFFJJ_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KCPNIHNMBGP = ::MDJGHNGBMIC* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_KCPNIHNMBGP { static constexpr ::std::uintptr_t rva = 0xC8DE920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCPNIHNMBGP"; using Fn = Fn_KCPNIHNMBGP; };
    static ::MDJGHNGBMIC* KCPNIHNMBGP(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MDJGHNGBMIC_KCPNIHNMBGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MDJGHNGBMIC* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MDJGHNGBMIC_KCPNIHNMBGP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MDJGHNGBMIC) == 0x38, "MDJGHNGBMIC size mismatch");
static_assert(offsetof(MDJGHNGBMIC, DGENJGJODDD) == 0x10, "MDJGHNGBMIC.DGENJGJODDD offset mismatch");
static_assert(offsetof(MDJGHNGBMIC, GFNAPNFFGPJ) == 0x18, "MDJGHNGBMIC.GFNAPNFFGPJ offset mismatch");
static_assert(offsetof(MDJGHNGBMIC, GNDCCBNILML) == 0x20, "MDJGHNGBMIC.GNDCCBNILML offset mismatch");
static_assert(offsetof(MDJGHNGBMIC, HODEGKDKNIM) == 0x28, "MDJGHNGBMIC.HODEGKDKNIM offset mismatch");
UNITYSDK_DIAG_POP

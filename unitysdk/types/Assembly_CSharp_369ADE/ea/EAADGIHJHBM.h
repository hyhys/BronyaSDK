#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EAADGIHJHBM_OFNNCAEMCDJ_OFFSET UNITYSDK_OFFSET(0x14500DC0)
#define EAADGIHJHBM_FHEDEIODGGP_OFFSET UNITYSDK_OFFSET(0x14501160)
#define EAADGIHJHBM_NJGCNIACKPP_OFFSET UNITYSDK_OFFSET(0x14501200)
#define EAADGIHJHBM_JPHBPEMAFLI_OFFSET UNITYSDK_OFFSET(0x14501580)
#define EAADGIHJHBM_JFFDILLFINC_OFFSET UNITYSDK_OFFSET(0x14500E50)

namespace offsets {
struct EAADGIHJHBM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81441u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_OFNNCAEMCDJ = 0x14500DC0u;
    static constexpr ::std::uintptr_t kRva_FHEDEIODGGP = 0x14501160u;
    static constexpr ::std::uintptr_t kRva_NJGCNIACKPP = 0x14501200u;
    static constexpr ::std::uintptr_t kRva_JPHBPEMAFLI = 0x14501580u;
    static constexpr ::std::uintptr_t kRva_JFFDILLFINC = 0x14500E50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EAADGIHJHBM_TypeDefinitionIndex = 81441u;
#pragma pack(push, 1)
class EAADGIHJHBM : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_OFNNCAEMCDJ = ::GDCBKFDNOCL* (*)(::Il2CppObject*, ::RPG::GameCore::IngredientKind, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OFNNCAEMCDJ { static constexpr ::std::uintptr_t rva = 0x14500DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFNNCAEMCDJ"; using Fn = Fn_OFNNCAEMCDJ; };
    static ::GDCBKFDNOCL* OFNNCAEMCDJ(::Il2CppObject* a1, ::RPG::GameCore::IngredientKind a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAADGIHJHBM_OFNNCAEMCDJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GDCBKFDNOCL* (*)(::Il2CppObject*, ::RPG::GameCore::IngredientKind, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAADGIHJHBM_OFNNCAEMCDJ_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FHEDEIODGGP = ::GDCBKFDNOCL* (*)(::Il2CppObject*, ::RPG::GameCore::IngredientKind, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook_FHEDEIODGGP { static constexpr ::std::uintptr_t rva = 0x14501160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHEDEIODGGP"; using Fn = Fn_FHEDEIODGGP; };
    static ::GDCBKFDNOCL* FHEDEIODGGP(::Il2CppObject* a1, ::RPG::GameCore::IngredientKind a2, ::System::UInt32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAADGIHJHBM_FHEDEIODGGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GDCBKFDNOCL* (*)(::Il2CppObject*, ::RPG::GameCore::IngredientKind, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAADGIHJHBM_FHEDEIODGGP_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NJGCNIACKPP = ::GDCBKFDNOCL* (*)(::Il2CppObject*, ::NOEOAMBCKHB*, ::Il2CppObject*, ::Il2CppObject*, ::RPG::GameCore::IngredientKind, ::System::Int32, const ::MethodInfo*);
    struct Hook_NJGCNIACKPP { static constexpr ::std::uintptr_t rva = 0x14501200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJGCNIACKPP"; using Fn = Fn_NJGCNIACKPP; };
    static ::GDCBKFDNOCL* NJGCNIACKPP(::Il2CppObject* a1, ::NOEOAMBCKHB* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, ::RPG::GameCore::IngredientKind a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAADGIHJHBM_NJGCNIACKPP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GDCBKFDNOCL* (*)(::Il2CppObject*, ::NOEOAMBCKHB*, ::Il2CppObject*, ::Il2CppObject*, ::RPG::GameCore::IngredientKind, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAADGIHJHBM_NJGCNIACKPP_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_JPHBPEMAFLI = ::System::Int32 (*)(::Il2CppObject*, ::RPG::GameCore::IngredientKind, const ::MethodInfo*);
    struct Hook_JPHBPEMAFLI { static constexpr ::std::uintptr_t rva = 0x14501580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPHBPEMAFLI"; using Fn = Fn_JPHBPEMAFLI; };
    static ::System::Int32 JPHBPEMAFLI(::Il2CppObject* a1, ::RPG::GameCore::IngredientKind a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAADGIHJHBM_JPHBPEMAFLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppObject*, ::RPG::GameCore::IngredientKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAADGIHJHBM_JPHBPEMAFLI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JFFDILLFINC = ::GDCBKFDNOCL* (*)(::Il2CppObject*, ::RPG::GameCore::IngredientKind, ::System::UInt32, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_JFFDILLFINC { static constexpr ::std::uintptr_t rva = 0x14500E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFFDILLFINC"; using Fn = Fn_JFFDILLFINC; };
    static ::GDCBKFDNOCL* JFFDILLFINC(::Il2CppObject* a1, ::RPG::GameCore::IngredientKind a2, ::System::UInt32 a3, ::System::Boolean a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAADGIHJHBM_JFFDILLFINC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GDCBKFDNOCL* (*)(::Il2CppObject*, ::RPG::GameCore::IngredientKind, ::System::UInt32, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAADGIHJHBM_JFFDILLFINC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EAADGIHJHBM) == 0x10, "EAADGIHJHBM size mismatch");
UNITYSDK_DIAG_POP

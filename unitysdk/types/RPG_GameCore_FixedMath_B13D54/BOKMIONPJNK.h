#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define BOKMIONPJNK_CGILFHOMCJJ_OFFSET UNITYSDK_OFFSET(0x1FDA1E30)
#define BOKMIONPJNK_CGILFHOMCJJ_OFFSET_2 UNITYSDK_OFFSET(0x1FDA2430)
#define BOKMIONPJNK_GCKKHEIOFOG_OFFSET UNITYSDK_OFFSET(0x1FDA2920)
#define BOKMIONPJNK_GCKKHEIOFOG_OFFSET_2 UNITYSDK_OFFSET(0x1FDA33A0)

namespace offsets {
struct BOKMIONPJNK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10079u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CGILFHOMCJJ = 0x1FDA1E30u;
    static constexpr ::std::uintptr_t kRva_CGILFHOMCJJ_2 = 0x1FDA2430u;
    static constexpr ::std::uintptr_t kRva_GCKKHEIOFOG = 0x1FDA2920u;
    static constexpr ::std::uintptr_t kRva_GCKKHEIOFOG_2 = 0x1FDA33A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BOKMIONPJNK_TypeDefinitionIndex = 10079u;
#pragma pack(push, 1)
class BOKMIONPJNK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CGILFHOMCJJ = ::RPG::GameCore::FixPoint (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CGILFHOMCJJ { static constexpr ::std::uintptr_t rva = 0x1FDA1E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGILFHOMCJJ"; using Fn = Fn_CGILFHOMCJJ; };
    static ::RPG::GameCore::FixPoint CGILFHOMCJJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOKMIONPJNK_CGILFHOMCJJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOKMIONPJNK_CGILFHOMCJJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CGILFHOMCJJ_2 = ::RPG::GameCore::FixPoint (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CGILFHOMCJJ_2 { static constexpr ::std::uintptr_t rva = 0x1FDA2430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGILFHOMCJJ"; using Fn = Fn_CGILFHOMCJJ_2; };
    static ::RPG::GameCore::FixPoint CGILFHOMCJJ_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOKMIONPJNK_CGILFHOMCJJ_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOKMIONPJNK_CGILFHOMCJJ_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GCKKHEIOFOG = ::RPG::GameCore::FixPoint (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GCKKHEIOFOG { static constexpr ::std::uintptr_t rva = 0x1FDA2920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCKKHEIOFOG"; using Fn = Fn_GCKKHEIOFOG; };
    static ::RPG::GameCore::FixPoint GCKKHEIOFOG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOKMIONPJNK_GCKKHEIOFOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOKMIONPJNK_GCKKHEIOFOG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GCKKHEIOFOG_2 = ::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GCKKHEIOFOG_2 { static constexpr ::std::uintptr_t rva = 0x1FDA33A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GCKKHEIOFOG"; using Fn = Fn_GCKKHEIOFOG_2; };
    static ::Il2CppObject* GCKKHEIOFOG_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOKMIONPJNK_GCKKHEIOFOG_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOKMIONPJNK_GCKKHEIOFOG_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BOKMIONPJNK) == 0x10, "BOKMIONPJNK size mismatch");
UNITYSDK_DIAG_POP

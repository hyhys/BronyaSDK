#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define AHLCAPHGHEP_CTOR_OFFSET UNITYSDK_OFFSET(0xF58F800)
#define AHLCAPHGHEP_CPGOKIHOPMH_OFFSET UNITYSDK_OFFSET(0xF58F460)
#define AHLCAPHGHEP_DBALFBKHOMH_OFFSET UNITYSDK_OFFSET(0xF58F500)
#define AHLCAPHGHEP_OFIJGOIIAHF_OFFSET UNITYSDK_OFFSET(0xF58F580)
#define AHLCAPHGHEP_OKDNNIMJFJN_OFFSET UNITYSDK_OFFSET(0xF58F630)
#define AHLCAPHGHEP_DCELHOEGHBI_OFFSET UNITYSDK_OFFSET(0xF58F780)

namespace offsets {
struct AHLCAPHGHEP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65103u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF58F800u;
    static constexpr ::std::uintptr_t kRva_CPGOKIHOPMH = 0xF58F460u;
    static constexpr ::std::uintptr_t kRva_DBALFBKHOMH = 0xF58F500u;
    static constexpr ::std::uintptr_t kRva_OFIJGOIIAHF = 0xF58F580u;
    static constexpr ::std::uintptr_t kRva_OKDNNIMJFJN = 0xF58F630u;
    static constexpr ::std::uintptr_t kRva_DCELHOEGHBI = 0xF58F780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHLCAPHGHEP_TypeDefinitionIndex = 65103u;
#pragma pack(push, 1)
class AHLCAPHGHEP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF58F800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLCAPHGHEP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLCAPHGHEP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CPGOKIHOPMH = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_CPGOKIHOPMH { static constexpr ::std::uintptr_t rva = 0xF58F460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPGOKIHOPMH"; using Fn = Fn_CPGOKIHOPMH; };
    static ::RPG::GameCore::FixPoint CPGOKIHOPMH(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, ::RPG::GameCore::FixPoint a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLCAPHGHEP_CPGOKIHOPMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLCAPHGHEP_CPGOKIHOPMH_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DBALFBKHOMH = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_DBALFBKHOMH { static constexpr ::std::uintptr_t rva = 0xF58F500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBALFBKHOMH"; using Fn = Fn_DBALFBKHOMH; };
    static ::RPG::GameCore::FixPoint DBALFBKHOMH(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLCAPHGHEP_DBALFBKHOMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLCAPHGHEP_DBALFBKHOMH_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_OFIJGOIIAHF = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_OFIJGOIIAHF { static constexpr ::std::uintptr_t rva = 0xF58F580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFIJGOIIAHF"; using Fn = Fn_OFIJGOIIAHF; };
    static ::RPG::GameCore::FixPoint OFIJGOIIAHF(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, ::RPG::GameCore::FixPoint a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLCAPHGHEP_OFIJGOIIAHF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLCAPHGHEP_OFIJGOIIAHF_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OKDNNIMJFJN = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_OKDNNIMJFJN { static constexpr ::std::uintptr_t rva = 0xF58F630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKDNNIMJFJN"; using Fn = Fn_OKDNNIMJFJN; };
    static ::RPG::GameCore::FixPoint OKDNNIMJFJN(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, ::RPG::GameCore::FixPoint a4, ::RPG::GameCore::FixPoint a5, ::RPG::GameCore::FixPoint a6, ::RPG::GameCore::FixPoint a7, ::RPG::GameCore::FixPoint a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLCAPHGHEP_OKDNNIMJFJN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLCAPHGHEP_OKDNNIMJFJN_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_DCELHOEGHBI = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_DCELHOEGHBI { static constexpr ::std::uintptr_t rva = 0xF58F780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCELHOEGHBI"; using Fn = Fn_DCELHOEGHBI; };
    static ::RPG::GameCore::FixPoint DCELHOEGHBI(::RPG::GameCore::FixPoint a1, ::RPG::GameCore::FixPoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHLCAPHGHEP_DCELHOEGHBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHLCAPHGHEP_DCELHOEGHBI_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHLCAPHGHEP) == 0x10, "AHLCAPHGHEP size mismatch");
UNITYSDK_DIAG_POP

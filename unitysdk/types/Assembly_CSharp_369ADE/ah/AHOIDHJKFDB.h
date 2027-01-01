#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AHOIDHJKFDB_HLNGJPODDFP_OFFSET UNITYSDK_OFFSET(0xF593540)
#define AHOIDHJKFDB_KCFIMIPOGMP_OFFSET UNITYSDK_OFFSET(0xF5935A0)
#define AHOIDHJKFDB_EIEECBJKFJJ_OFFSET UNITYSDK_OFFSET(0xF593630)
#define AHOIDHJKFDB_EIIJODKOKNM_OFFSET UNITYSDK_OFFSET(0xF593780)

namespace offsets {
struct AHOIDHJKFDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77922u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_HLNGJPODDFP = 0xF593540u;
    static constexpr ::std::uintptr_t kRva_KCFIMIPOGMP = 0xF5935A0u;
    static constexpr ::std::uintptr_t kRva_EIEECBJKFJJ = 0xF593630u;
    static constexpr ::std::uintptr_t kRva_EIIJODKOKNM = 0xF593780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHOIDHJKFDB_TypeDefinitionIndex = 77922u;
#pragma pack(push, 1)
class AHOIDHJKFDB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_HLNGJPODDFP = ::System::Boolean (*)(::RPG::Client::MapPropDef*, const ::MethodInfo*);
    struct Hook_HLNGJPODDFP { static constexpr ::std::uintptr_t rva = 0xF593540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLNGJPODDFP"; using Fn = Fn_HLNGJPODDFP; };
    static ::System::Boolean HLNGJPODDFP(::RPG::Client::MapPropDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHOIDHJKFDB_HLNGJPODDFP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MapPropDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHOIDHJKFDB_HLNGJPODDFP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KCFIMIPOGMP = ::System::Boolean (*)(::RPG::Client::MapPropDef*, const ::MethodInfo*);
    struct Hook_KCFIMIPOGMP { static constexpr ::std::uintptr_t rva = 0xF5935A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KCFIMIPOGMP"; using Fn = Fn_KCFIMIPOGMP; };
    static ::System::Boolean KCFIMIPOGMP(::RPG::Client::MapPropDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHOIDHJKFDB_KCFIMIPOGMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MapPropDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHOIDHJKFDB_KCFIMIPOGMP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EIEECBJKFJJ = ::System::Boolean (*)(::RPG::Client::MapEntityDef*, ::RPG::Client::NavMap::IMapDataSource*, const ::MethodInfo*);
    struct Hook_EIEECBJKFJJ { static constexpr ::std::uintptr_t rva = 0xF593630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIEECBJKFJJ"; using Fn = Fn_EIEECBJKFJJ; };
    static ::System::Boolean EIEECBJKFJJ(::RPG::Client::MapEntityDef* a1, ::RPG::Client::NavMap::IMapDataSource* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHOIDHJKFDB_EIEECBJKFJJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MapEntityDef*, ::RPG::Client::NavMap::IMapDataSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHOIDHJKFDB_EIEECBJKFJJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EIIJODKOKNM = ::System::Boolean (*)(::RPG::Client::MapPropDef*, const ::MethodInfo*);
    struct Hook_EIIJODKOKNM { static constexpr ::std::uintptr_t rva = 0xF593780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIIJODKOKNM"; using Fn = Fn_EIIJODKOKNM; };
    static ::System::Boolean EIIJODKOKNM(::RPG::Client::MapPropDef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHOIDHJKFDB_EIIJODKOKNM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MapPropDef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHOIDHJKFDB_EIIJODKOKNM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHOIDHJKFDB) == 0x10, "AHOIDHJKFDB size mismatch");
UNITYSDK_DIAG_POP

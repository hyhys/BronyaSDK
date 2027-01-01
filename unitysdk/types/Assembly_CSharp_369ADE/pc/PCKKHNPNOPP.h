#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define PCKKHNPNOPP_KHJNHDOJDDP_OFFSET UNITYSDK_OFFSET(0xD118A00)
#define PCKKHNPNOPP_KHJNHDOJDDP_OFFSET_2 UNITYSDK_OFFSET(0xD119240)

namespace offsets {
struct PCKKHNPNOPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81327u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KHJNHDOJDDP = 0xD118A00u;
    static constexpr ::std::uintptr_t kRva_KHJNHDOJDDP_2 = 0xD119240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PCKKHNPNOPP_TypeDefinitionIndex = 81327u;
#pragma pack(push, 1)
class PCKKHNPNOPP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KHJNHDOJDDP = ::Il2CppObject* (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_KHJNHDOJDDP { static constexpr ::std::uintptr_t rva = 0xD118A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHJNHDOJDDP"; using Fn = Fn_KHJNHDOJDDP; };
    static ::Il2CppObject* KHJNHDOJDDP(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCKKHNPNOPP_KHJNHDOJDDP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCKKHNPNOPP_KHJNHDOJDDP_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_KHJNHDOJDDP_2 = ::Il2CppObject* (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::Client::LittleGame::ComicDessert::TransportFlightSettings*, const ::MethodInfo*);
    struct Hook_KHJNHDOJDDP_2 { static constexpr ::std::uintptr_t rva = 0xD119240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHJNHDOJDDP"; using Fn = Fn_KHJNHDOJDDP_2; };
    static ::Il2CppObject* KHJNHDOJDDP_2(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::RPG::Client::LittleGame::ComicDessert::TransportFlightSettings* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PCKKHNPNOPP_KHJNHDOJDDP_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::RPG::Client::LittleGame::ComicDessert::TransportFlightSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PCKKHNPNOPP_KHJNHDOJDDP_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PCKKHNPNOPP) == 0x10, "PCKKHNPNOPP size mismatch");
UNITYSDK_DIAG_POP

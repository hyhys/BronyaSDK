#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetIdentifier.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetInstanceIdentifier.h"

#define MLPPCBFKEMK_JJELHPOFJIH_OFFSET UNITYSDK_OFFSET(0xCA0A880)
#define MLPPCBFKEMK_CCOMJBKFCNC_OFFSET UNITYSDK_OFFSET(0xCA0AAB0)
#define MLPPCBFKEMK_NIPDCHOJNHJ_OFFSET UNITYSDK_OFFSET(0xCA0AA30)

namespace offsets {
struct MLPPCBFKEMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79289u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JJELHPOFJIH = 0xCA0A880u;
    static constexpr ::std::uintptr_t kRva_CCOMJBKFCNC = 0xCA0AAB0u;
    static constexpr ::std::uintptr_t kRva_NIPDCHOJNHJ = 0xCA0AA30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MLPPCBFKEMK_TypeDefinitionIndex = 79289u;
#pragma pack(push, 1)
class MLPPCBFKEMK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JJELHPOFJIH = ::RPG::Client::Pet::IPet* (*)(::RPG::Client::Pet::PetIdentifier, const ::MethodInfo*);
    struct Hook_JJELHPOFJIH { static constexpr ::std::uintptr_t rva = 0xCA0A880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJELHPOFJIH"; using Fn = Fn_JJELHPOFJIH; };
    static ::RPG::Client::Pet::IPet* JJELHPOFJIH(::RPG::Client::Pet::PetIdentifier a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLPPCBFKEMK_JJELHPOFJIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::IPet* (*)(::RPG::Client::Pet::PetIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLPPCBFKEMK_JJELHPOFJIH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CCOMJBKFCNC = ::RPG::Client::Pet::IPetInstance* (*)(::RPG::Client::Pet::PetInstanceIdentifier, const ::MethodInfo*);
    struct Hook_CCOMJBKFCNC { static constexpr ::std::uintptr_t rva = 0xCA0AAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCOMJBKFCNC"; using Fn = Fn_CCOMJBKFCNC; };
    static ::RPG::Client::Pet::IPetInstance* CCOMJBKFCNC(::RPG::Client::Pet::PetInstanceIdentifier a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLPPCBFKEMK_CCOMJBKFCNC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::IPetInstance* (*)(::RPG::Client::Pet::PetInstanceIdentifier, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLPPCBFKEMK_CCOMJBKFCNC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NIPDCHOJNHJ = ::RPG::Client::Pet::PetModule* (*)(const ::MethodInfo*);
    struct Hook_NIPDCHOJNHJ { static constexpr ::std::uintptr_t rva = 0xCA0AA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIPDCHOJNHJ"; using Fn = Fn_NIPDCHOJNHJ; };
    static ::RPG::Client::Pet::PetModule* NIPDCHOJNHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MLPPCBFKEMK_NIPDCHOJNHJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::PetModule* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MLPPCBFKEMK_NIPDCHOJNHJ_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MLPPCBFKEMK) == 0x10, "MLPPCBFKEMK size mismatch");
UNITYSDK_DIAG_POP

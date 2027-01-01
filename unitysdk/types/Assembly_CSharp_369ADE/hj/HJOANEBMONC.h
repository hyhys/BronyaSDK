#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HJOANEBMONC_FCBFEPHADCF_OFFSET UNITYSDK_OFFSET(0x17800710)
#define HJOANEBMONC_FCBFEPHADCF_OFFSET_2 UNITYSDK_OFFSET(0x17800A10)
#define HJOANEBMONC_FCBFEPHADCF_OFFSET_3 UNITYSDK_OFFSET(0x17800770)

namespace offsets {
struct HJOANEBMONC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65553u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_FCBFEPHADCF = 0x17800710u;
    static constexpr ::std::uintptr_t kRva_FCBFEPHADCF_2 = 0x17800A10u;
    static constexpr ::std::uintptr_t kRva_FCBFEPHADCF_3 = 0x17800770u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJOANEBMONC_TypeDefinitionIndex = 65553u;
#pragma pack(push, 1)
class HJOANEBMONC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FCBFEPHADCF = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_FCBFEPHADCF { static constexpr ::std::uintptr_t rva = 0x17800710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCBFEPHADCF"; using Fn = Fn_FCBFEPHADCF; };
    static ::System::Boolean FCBFEPHADCF(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJOANEBMONC_FCBFEPHADCF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJOANEBMONC_FCBFEPHADCF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FCBFEPHADCF_2 = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FCBFEPHADCF_2 { static constexpr ::std::uintptr_t rva = 0x17800A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCBFEPHADCF"; using Fn = Fn_FCBFEPHADCF_2; };
    static ::System::Boolean FCBFEPHADCF_2(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJOANEBMONC_FCBFEPHADCF_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJOANEBMONC_FCBFEPHADCF_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FCBFEPHADCF_3 = ::System::Boolean (*)(::RPG::Client::MapDataKey*, const ::MethodInfo*);
    struct Hook_FCBFEPHADCF_3 { static constexpr ::std::uintptr_t rva = 0x17800770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCBFEPHADCF"; using Fn = Fn_FCBFEPHADCF_3; };
    static ::System::Boolean FCBFEPHADCF_3(::RPG::Client::MapDataKey* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJOANEBMONC_FCBFEPHADCF_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::MapDataKey*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJOANEBMONC_FCBFEPHADCF_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJOANEBMONC) == 0x10, "HJOANEBMONC size mismatch");
UNITYSDK_DIAG_POP

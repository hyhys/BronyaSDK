#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MOMNMLHNPLH_DCDDKNNINEB_OFFSET UNITYSDK_OFFSET(0x1F2853F0)
#define MOMNMLHNPLH_BIKABOFADBP_OFFSET UNITYSDK_OFFSET(0x1F2854A0)

namespace offsets {
struct MOMNMLHNPLH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11121u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DCDDKNNINEB = 0x1F2853F0u;
    static constexpr ::std::uintptr_t kRva_BIKABOFADBP = 0x1F2854A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MOMNMLHNPLH_TypeDefinitionIndex = 11121u;
#pragma pack(push, 1)
class MOMNMLHNPLH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DCDDKNNINEB = ::System::Void (*)(::FCOEMCEDLNL*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_DCDDKNNINEB { static constexpr ::std::uintptr_t rva = 0x1F2853F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DCDDKNNINEB"; using Fn = Fn_DCDDKNNINEB; };
    static ::System::Void DCDDKNNINEB(::FCOEMCEDLNL* a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOMNMLHNPLH_DCDDKNNINEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOMNMLHNPLH_DCDDKNNINEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BIKABOFADBP = ::System::UInt64 (*)(::FCOEMCEDLNL*, const ::MethodInfo*);
    struct Hook_BIKABOFADBP { static constexpr ::std::uintptr_t rva = 0x1F2854A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIKABOFADBP"; using Fn = Fn_BIKABOFADBP; };
    static ::System::UInt64 BIKABOFADBP(::FCOEMCEDLNL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOMNMLHNPLH_BIKABOFADBP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(::FCOEMCEDLNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOMNMLHNPLH_BIKABOFADBP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MOMNMLHNPLH) == 0x10, "MOMNMLHNPLH size mismatch");
UNITYSDK_DIAG_POP

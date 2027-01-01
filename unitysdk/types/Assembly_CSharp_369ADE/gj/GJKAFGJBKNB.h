#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GJKAFGJBKNB_KOMHFNNMFJO_OFFSET UNITYSDK_OFFSET(0x17500FE0)

namespace offsets {
struct GJKAFGJBKNB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66934u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KOMHFNNMFJO = 0x17500FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GJKAFGJBKNB_TypeDefinitionIndex = 66934u;
#pragma pack(push, 1)
class GJKAFGJBKNB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KOMHFNNMFJO = ::RPG::Client::GachaItemData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_KOMHFNNMFJO { static constexpr ::std::uintptr_t rva = 0x17500FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOMHFNNMFJO"; using Fn = Fn_KOMHFNNMFJO; };
    static ::RPG::Client::GachaItemData* KOMHFNNMFJO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GJKAFGJBKNB_KOMHFNNMFJO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GachaItemData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GJKAFGJBKNB_KOMHFNNMFJO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GJKAFGJBKNB) == 0x10, "GJKAFGJBKNB size mismatch");
UNITYSDK_DIAG_POP

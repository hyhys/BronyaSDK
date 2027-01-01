#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DPNBFILDOFA_LHLALAKKKKJ_OFFSET UNITYSDK_OFFSET(0x144EF440)

namespace offsets {
struct DPNBFILDOFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67654u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_LHLALAKKKKJ = 0x144EF440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DPNBFILDOFA_TypeDefinitionIndex = 67654u;
#pragma pack(push, 1)
class DPNBFILDOFA : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_LHLALAKKKKJ = ::System::Boolean (*)(::RPG::Client::GridFightConsumableItemData*, ::RPG::Client::GridFightItemFrameInfo**, const ::MethodInfo*);
    struct Hook_LHLALAKKKKJ { static constexpr ::std::uintptr_t rva = 0x144EF440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHLALAKKKKJ"; using Fn = Fn_LHLALAKKKKJ; };
    static ::System::Boolean LHLALAKKKKJ(::RPG::Client::GridFightConsumableItemData* a1, ::RPG::Client::GridFightItemFrameInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DPNBFILDOFA_LHLALAKKKKJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::GridFightConsumableItemData*, ::RPG::Client::GridFightItemFrameInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DPNBFILDOFA_LHLALAKKKKJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DPNBFILDOFA) == 0x10, "DPNBFILDOFA size mismatch");
UNITYSDK_DIAG_POP

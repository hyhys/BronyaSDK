#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HKCOBALNMIF_GOEEBLPHCEJ_OFFSET UNITYSDK_OFFSET(0x1780BDE0)
#define HKCOBALNMIF_MBDNDAPNMFH_OFFSET UNITYSDK_OFFSET(0x1780C650)

namespace offsets {
struct HKCOBALNMIF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70577u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GOEEBLPHCEJ = 0x1780BDE0u;
    static constexpr ::std::uintptr_t kRva_MBDNDAPNMFH = 0x1780C650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKCOBALNMIF_TypeDefinitionIndex = 70577u;
#pragma pack(push, 1)
class HKCOBALNMIF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GOEEBLPHCEJ = ::System::Boolean (*)(::BBEHPOGADKM*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GOEEBLPHCEJ { static constexpr ::std::uintptr_t rva = 0x1780BDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOEEBLPHCEJ"; using Fn = Fn_GOEEBLPHCEJ; };
    static ::System::Boolean GOEEBLPHCEJ(::BBEHPOGADKM* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKCOBALNMIF_GOEEBLPHCEJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BBEHPOGADKM*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKCOBALNMIF_GOEEBLPHCEJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MBDNDAPNMFH = ::System::Boolean (*)(::BBEHPOGADKM*, ::Il2CppObject*, ::RPG::Client::RogueMagicUnitDataItem**, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_MBDNDAPNMFH { static constexpr ::std::uintptr_t rva = 0x1780C650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBDNDAPNMFH"; using Fn = Fn_MBDNDAPNMFH; };
    static ::System::Boolean MBDNDAPNMFH(::BBEHPOGADKM* a1, ::Il2CppObject* a2, ::RPG::Client::RogueMagicUnitDataItem** a3, ::System::UInt32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKCOBALNMIF_MBDNDAPNMFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::BBEHPOGADKM*, ::Il2CppObject*, ::RPG::Client::RogueMagicUnitDataItem**, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKCOBALNMIF_MBDNDAPNMFH_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKCOBALNMIF) == 0x10, "HKCOBALNMIF size mismatch");
UNITYSDK_DIAG_POP

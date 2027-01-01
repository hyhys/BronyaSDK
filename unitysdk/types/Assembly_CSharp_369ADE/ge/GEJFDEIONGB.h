#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GEJFDEIONGB_BLMBLJHOBAD_OFFSET UNITYSDK_OFFSET(0x174633A0)
#define GEJFDEIONGB_BLMBLJHOBAD_OFFSET_2 UNITYSDK_OFFSET(0x174634C0)

namespace offsets {
struct GEJFDEIONGB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77102u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BLMBLJHOBAD = 0x174633A0u;
    static constexpr ::std::uintptr_t kRva_BLMBLJHOBAD_2 = 0x174634C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GEJFDEIONGB_TypeDefinitionIndex = 77102u;
#pragma pack(push, 1)
class GEJFDEIONGB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BLMBLJHOBAD = ::System::Boolean (*)(::RPG::GameCore::BlockNodeConfig*, const ::MethodInfo*);
    struct Hook_BLMBLJHOBAD { static constexpr ::std::uintptr_t rva = 0x174633A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLMBLJHOBAD"; using Fn = Fn_BLMBLJHOBAD; };
    static ::System::Boolean BLMBLJHOBAD(::RPG::GameCore::BlockNodeConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEJFDEIONGB_BLMBLJHOBAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::BlockNodeConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEJFDEIONGB_BLMBLJHOBAD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BLMBLJHOBAD_2 = ::System::Boolean (*)(::RPG::GameCore::HoyoTagContainer*, const ::MethodInfo*);
    struct Hook_BLMBLJHOBAD_2 { static constexpr ::std::uintptr_t rva = 0x174634C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLMBLJHOBAD"; using Fn = Fn_BLMBLJHOBAD_2; };
    static ::System::Boolean BLMBLJHOBAD_2(::RPG::GameCore::HoyoTagContainer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEJFDEIONGB_BLMBLJHOBAD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::HoyoTagContainer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEJFDEIONGB_BLMBLJHOBAD_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GEJFDEIONGB) == 0x10, "GEJFDEIONGB size mismatch");
UNITYSDK_DIAG_POP

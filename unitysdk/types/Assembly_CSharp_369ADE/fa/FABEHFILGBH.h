#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/em/EMIOLHAIOIG.h"

#define FABEHFILGBH_MNPFDFDBMNG_OFFSET UNITYSDK_OFFSET(0x170508D0)
#define FABEHFILGBH_ELOBECJCAHO_OFFSET UNITYSDK_OFFSET(0x17051270)

namespace offsets {
struct FABEHFILGBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64758u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_MNPFDFDBMNG = 0x170508D0u;
    static constexpr ::std::uintptr_t kRva_ELOBECJCAHO = 0x17051270u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FABEHFILGBH_TypeDefinitionIndex = 64758u;
#pragma pack(push, 1)
class FABEHFILGBH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_MNPFDFDBMNG = ::System::Boolean (*)(::Il2CppObject*, ::GCACCBNIGKA*, ::EMIOLHAIOIG*, const ::MethodInfo*);
    struct Hook_MNPFDFDBMNG { static constexpr ::std::uintptr_t rva = 0x170508D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNPFDFDBMNG"; using Fn = Fn_MNPFDFDBMNG; };
    static ::System::Boolean MNPFDFDBMNG(::Il2CppObject* a1, ::GCACCBNIGKA* a2, ::EMIOLHAIOIG* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABEHFILGBH_MNPFDFDBMNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::GCACCBNIGKA*, ::EMIOLHAIOIG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABEHFILGBH_MNPFDFDBMNG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ELOBECJCAHO = ::System::Void (*)(::EMIOLHAIOIG, const ::MethodInfo*);
    struct Hook_ELOBECJCAHO { static constexpr ::std::uintptr_t rva = 0x17051270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELOBECJCAHO"; using Fn = Fn_ELOBECJCAHO; };
    static ::System::Void ELOBECJCAHO(::EMIOLHAIOIG a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FABEHFILGBH_ELOBECJCAHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::EMIOLHAIOIG, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FABEHFILGBH_ELOBECJCAHO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FABEHFILGBH) == 0x10, "FABEHFILGBH size mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NOGABBAOAJN_PFENFNFDDOM_OFFSET UNITYSDK_OFFSET(0xCD94210)
#define NOGABBAOAJN_HELEGONAMAL_OFFSET UNITYSDK_OFFSET(0xCD94280)

namespace offsets {
struct NOGABBAOAJN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74309u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_PFENFNFDDOM = 0xCD94210u;
    static constexpr ::std::uintptr_t kRva_HELEGONAMAL = 0xCD94280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOGABBAOAJN_TypeDefinitionIndex = 74309u;
#pragma pack(push, 1)
class NOGABBAOAJN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_PFENFNFDDOM = ::HOMJDGPEKOG* (*)(const ::MethodInfo*);
    struct Hook_PFENFNFDDOM { static constexpr ::std::uintptr_t rva = 0xCD94210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFENFNFDDOM"; using Fn = Fn_PFENFNFDDOM; };
    static ::HOMJDGPEKOG* PFENFNFDDOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOGABBAOAJN_PFENFNFDDOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HOMJDGPEKOG* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOGABBAOAJN_PFENFNFDDOM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_HELEGONAMAL = ::System::Void (*)(::IFEABBJBIGK*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HELEGONAMAL { static constexpr ::std::uintptr_t rva = 0xCD94280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HELEGONAMAL"; using Fn = Fn_HELEGONAMAL; };
    static ::System::Void HELEGONAMAL(::IFEABBJBIGK* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOGABBAOAJN_HELEGONAMAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::IFEABBJBIGK*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOGABBAOAJN_HELEGONAMAL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOGABBAOAJN) == 0x10, "NOGABBAOAJN size mismatch");
UNITYSDK_DIAG_POP

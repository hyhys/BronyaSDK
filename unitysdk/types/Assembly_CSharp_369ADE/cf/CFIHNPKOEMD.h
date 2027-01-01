#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CFIHNPKOEMD_CTOR_OFFSET UNITYSDK_OFFSET(0xDFE9210)
#define CFIHNPKOEMD_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xDFE9070)

namespace offsets {
struct CFIHNPKOEMD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65233u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFE9210u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xDFE9070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CFIHNPKOEMD_TypeDefinitionIndex = 65233u;
#pragma pack(push, 1)
class CFIHNPKOEMD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFE9210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFIHNPKOEMD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFIHNPKOEMD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::LCJIAMCDDFL* (*)(void*, ::AKNEHPCANEM*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xDFE9070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::LCJIAMCDDFL* BPLPBPMEODA(::AKNEHPCANEM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CFIHNPKOEMD_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LCJIAMCDDFL* (*)(void*, ::AKNEHPCANEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CFIHNPKOEMD_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CFIHNPKOEMD) == 0x10, "CFIHNPKOEMD size mismatch");
UNITYSDK_DIAG_POP

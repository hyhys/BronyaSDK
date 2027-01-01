#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AFMMLCHNCDM_CTOR_OFFSET UNITYSDK_OFFSET(0xDAB6680)
#define AFMMLCHNCDM_ACMKLFOMPFC_OFFSET UNITYSDK_OFFSET(0xDAB64C0)

namespace offsets {
struct AFMMLCHNCDM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63965u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DPHNABJHCFI = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAB6680u;
    static constexpr ::std::uintptr_t kRva_ACMKLFOMPFC = 0xDAB64C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFMMLCHNCDM_TypeDefinitionIndex = 63965u;
#pragma pack(push, 1)
class AFMMLCHNCDM : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::MIMMNOKEGBE*>* DPHNABJHCFI; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAB6680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFMMLCHNCDM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFMMLCHNCDM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACMKLFOMPFC = ::MIMMNOKEGBE* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ACMKLFOMPFC { static constexpr ::std::uintptr_t rva = 0xDAB64C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACMKLFOMPFC"; using Fn = Fn_ACMKLFOMPFC; };
    ::MIMMNOKEGBE* ACMKLFOMPFC(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFMMLCHNCDM_ACMKLFOMPFC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MIMMNOKEGBE* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFMMLCHNCDM_ACMKLFOMPFC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFMMLCHNCDM) == 0x18, "AFMMLCHNCDM size mismatch");
static_assert(offsetof(AFMMLCHNCDM, DPHNABJHCFI) == 0x10, "AFMMLCHNCDM.DPHNABJHCFI offset mismatch");
UNITYSDK_DIAG_POP

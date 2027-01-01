#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/nl/NLJMEMAMJLC.h"

#define JBBLONHLCFC_CTOR_OFFSET UNITYSDK_OFFSET(0x20E14CD0)
#define JBBLONHLCFC_GLKDGMKKAIL_OFFSET UNITYSDK_OFFSET(0x20E14CF0)
#define JBBLONHLCFC_PCAEFEEJIEP_OFFSET UNITYSDK_OFFSET(0x20E14D90)

namespace offsets {
struct JBBLONHLCFC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46184u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E14CD0u;
    static constexpr ::std::uintptr_t kRva_GLKDGMKKAIL = 0x20E14CF0u;
    static constexpr ::std::uintptr_t kRva_PCAEFEEJIEP = 0x20E14D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBBLONHLCFC_TypeDefinitionIndex = 46184u;
#pragma pack(push, 1)
class JBBLONHLCFC : public ::NLJMEMAMJLC {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BJAKGOHEGBP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E14CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BJAKGOHEGBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBBLONHLCFC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BJAKGOHEGBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBBLONHLCFC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GLKDGMKKAIL = ::NLJMEMAMJLC* (*)(void*, const ::MethodInfo*);
    struct Hook_GLKDGMKKAIL { static constexpr ::std::uintptr_t rva = 0x20E14CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLKDGMKKAIL"; using Fn = Fn_GLKDGMKKAIL; };
    ::NLJMEMAMJLC* GLKDGMKKAIL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBBLONHLCFC_GLKDGMKKAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NLJMEMAMJLC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBBLONHLCFC_GLKDGMKKAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PCAEFEEJIEP = ::LIGHCKCMMAD* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PCAEFEEJIEP { static constexpr ::std::uintptr_t rva = 0x20E14D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCAEFEEJIEP"; using Fn = Fn_PCAEFEEJIEP; };
    ::LIGHCKCMMAD* PCAEFEEJIEP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBBLONHLCFC_PCAEFEEJIEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LIGHCKCMMAD* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBBLONHLCFC_PCAEFEEJIEP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBBLONHLCFC) == 0x18, "JBBLONHLCFC size mismatch");
UNITYSDK_DIAG_POP

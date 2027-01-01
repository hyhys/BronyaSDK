#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Sofa_Core_006D2D/jb/JBBLONHLCFC.h"

#define JBKHNCLKEHI_CTOR_OFFSET UNITYSDK_OFFSET(0x20E14FD0)
#define JBKHNCLKEHI_NDGDDODNDMP_OFFSET UNITYSDK_OFFSET(0x20E15140)
#define JBKHNCLKEHI_NDGDDODNDMP_OFFSET_2 UNITYSDK_OFFSET(0x20E152B0)
#define JBKHNCLKEHI_HIPJPOPMIKM_OFFSET UNITYSDK_OFFSET(0x20E150D0)
#define JBKHNCLKEHI_OLCHHDKKPLI_OFFSET UNITYSDK_OFFSET(0x20E15950)

namespace offsets {
struct JBKHNCLKEHI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46186u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E14FD0u;
    static constexpr ::std::uintptr_t kRva_NDGDDODNDMP = 0x20E15140u;
    static constexpr ::std::uintptr_t kRva_NDGDDODNDMP_2 = 0x20E152B0u;
    static constexpr ::std::uintptr_t kRva_HIPJPOPMIKM = 0x20E150D0u;
    static constexpr ::std::uintptr_t kRva_OLCHHDKKPLI = 0x20E15950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBKHNCLKEHI_TypeDefinitionIndex = 46186u;
#pragma pack(push, 1)
class JBKHNCLKEHI : public ::JBBLONHLCFC {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BJAKGOHEGBP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E14FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BJAKGOHEGBP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBKHNCLKEHI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BJAKGOHEGBP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBKHNCLKEHI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NDGDDODNDMP = ::JBKHNCLKEHI* (*)(void*, ::System::Type*, ::System::String*, const ::MethodInfo*);
    struct Hook_NDGDDODNDMP { static constexpr ::std::uintptr_t rva = 0x20E15140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDGDDODNDMP"; using Fn = Fn_NDGDDODNDMP; };
    ::JBKHNCLKEHI* NDGDDODNDMP(::System::Type* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBKHNCLKEHI_NDGDDODNDMP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JBKHNCLKEHI* (*)(void*, ::System::Type*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBKHNCLKEHI_NDGDDODNDMP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NDGDDODNDMP_2 = ::JBKHNCLKEHI* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_NDGDDODNDMP_2 { static constexpr ::std::uintptr_t rva = 0x20E152B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDGDDODNDMP"; using Fn = Fn_NDGDDODNDMP_2; };
    ::JBKHNCLKEHI* NDGDDODNDMP_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBKHNCLKEHI_NDGDDODNDMP_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JBKHNCLKEHI* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBKHNCLKEHI_NDGDDODNDMP_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HIPJPOPMIKM = ::JBBLONHLCFC* (*)(void*, const ::MethodInfo*);
    struct Hook_HIPJPOPMIKM { static constexpr ::std::uintptr_t rva = 0x20E150D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIPJPOPMIKM"; using Fn = Fn_HIPJPOPMIKM; };
    ::JBBLONHLCFC* HIPJPOPMIKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBKHNCLKEHI_HIPJPOPMIKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JBBLONHLCFC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBKHNCLKEHI_HIPJPOPMIKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OLCHHDKKPLI = ::JBBLONHLCFC* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_OLCHHDKKPLI { static constexpr ::std::uintptr_t rva = 0x20E15950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLCHHDKKPLI"; using Fn = Fn_OLCHHDKKPLI; };
    ::JBBLONHLCFC* OLCHHDKKPLI(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBKHNCLKEHI_OLCHHDKKPLI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JBBLONHLCFC* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBKHNCLKEHI_OLCHHDKKPLI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBKHNCLKEHI) == 0x18, "JBKHNCLKEHI size mismatch");
UNITYSDK_DIAG_POP

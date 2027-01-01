#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gi/GIKOGDBPCLO.h"

#define IDODCGAEAAC_CTOR_OFFSET UNITYSDK_OFFSET(0x179D2830)
#define IDODCGAEAAC_FFKBFPKEPEN_OFFSET UNITYSDK_OFFSET(0x179D2620)
#define IDODCGAEAAC_CAGIAMEFOLL_OFFSET UNITYSDK_OFFSET(0x179D27D0)

namespace offsets {
struct IDODCGAEAAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82088u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179D2830u;
    static constexpr ::std::uintptr_t kRva_FFKBFPKEPEN = 0x179D2620u;
    static constexpr int kSlot_FFKBFPKEPEN = 8;
    static constexpr ::std::uintptr_t kRva_CAGIAMEFOLL = 0x179D27D0u;
    static constexpr int kSlot_CAGIAMEFOLL = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDODCGAEAAC_TypeDefinitionIndex = 82088u;
#pragma pack(push, 1)
class IDODCGAEAAC : public ::GIKOGDBPCLO {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179D2830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDODCGAEAAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDODCGAEAAC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FFKBFPKEPEN = ::System::Void (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*);
    struct Hook_FFKBFPKEPEN { static constexpr ::std::uintptr_t rva = 0x179D2620u; static constexpr int slot = 8; static constexpr ::std::string_view name = "FFKBFPKEPEN"; using Fn = Fn_FFKBFPKEPEN; };
    ::System::Void FFKBFPKEPEN(::IDPIIKPHFJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDODCGAEAAC_FFKBFPKEPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDODCGAEAAC_FFKBFPKEPEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FFKBFPKEPEN(::IDPIIKPHFJP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_CAGIAMEFOLL = ::System::Void (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*);
    struct Hook_CAGIAMEFOLL { static constexpr ::std::uintptr_t rva = 0x179D27D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "CAGIAMEFOLL"; using Fn = Fn_CAGIAMEFOLL; };
    ::System::Void CAGIAMEFOLL(::IDPIIKPHFJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDODCGAEAAC_CAGIAMEFOLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDPIIKPHFJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDODCGAEAAC_CAGIAMEFOLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CAGIAMEFOLL(::IDPIIKPHFJP* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDODCGAEAAC) == 0x10, "IDODCGAEAAC size mismatch");
UNITYSDK_DIAG_POP

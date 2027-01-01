#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FPEBPHCFHEI_CTOR_OFFSET UNITYSDK_OFFSET(0x1733E530)
#define FPEBPHCFHEI_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0x1733E380)
#define FPEBPHCFHEI_EBIAJKOLOCJ_OFFSET UNITYSDK_OFFSET(0x1733E4D0)

namespace offsets {
struct FPEBPHCFHEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81170u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1733E530u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0x1733E380u;
    static constexpr int kSlot_KFGJEKJHIMB = 4;
    static constexpr ::std::uintptr_t kRva_EBIAJKOLOCJ = 0x1733E4D0u;
    static constexpr int kSlot_EBIAJKOLOCJ = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPEBPHCFHEI_TypeDefinitionIndex = 81170u;
#pragma pack(push, 1)
class FPEBPHCFHEI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1733E530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEBPHCFHEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEBPHCFHEI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::System::Boolean (*)(void*, ::PLHBGIAIELH*, ::OKIBCDEFAAM*, ::System::UInt32, ::AMAFPDALDHA*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0x1733E380u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::System::Boolean KFGJEKJHIMB(::PLHBGIAIELH* a1, ::OKIBCDEFAAM* a2, ::System::UInt32 a3, ::AMAFPDALDHA* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEBPHCFHEI_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::PLHBGIAIELH*, ::OKIBCDEFAAM*, ::System::UInt32, ::AMAFPDALDHA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEBPHCFHEI_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KFGJEKJHIMB(::PLHBGIAIELH* a1, ::OKIBCDEFAAM* a2, ::System::UInt32 a3, ::AMAFPDALDHA* a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4);
    }
    using Fn_EBIAJKOLOCJ = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_EBIAJKOLOCJ { static constexpr ::std::uintptr_t rva = 0x1733E4D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EBIAJKOLOCJ"; using Fn = Fn_EBIAJKOLOCJ; };
    ::System::Type* EBIAJKOLOCJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPEBPHCFHEI_EBIAJKOLOCJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPEBPHCFHEI_EBIAJKOLOCJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_EBIAJKOLOCJ() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPEBPHCFHEI) == 0x10, "FPEBPHCFHEI size mismatch");
UNITYSDK_DIAG_POP

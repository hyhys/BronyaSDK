#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PDFBCKCLDGL_CTOR_OFFSET UNITYSDK_OFFSET(0xD1280E0)
#define PDFBCKCLDGL_GETMODIFIER_OFFSET UNITYSDK_OFFSET(0xD1280F0)

namespace offsets {
struct PDFBCKCLDGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65328u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IJKFLFBFMBF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD1280E0u;
    static constexpr ::std::uintptr_t kRva_GetModifier = 0xD1280F0u;
    static constexpr int kSlot_GetModifier = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PDFBCKCLDGL_TypeDefinitionIndex = 65328u;
#pragma pack(push, 1)
class PDFBCKCLDGL : public ::Il2CppObject {
public:
    ::GGLKJLLMHBN* IJKFLFBFMBF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GGLKJLLMHBN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD1280E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GGLKJLLMHBN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDFBCKCLDGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GGLKJLLMHBN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDFBCKCLDGL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetModifier = ::Il2CppObject* (*)(void*, ::GHCECAKHKJP*, const ::MethodInfo*);
    struct Hook_GetModifier { static constexpr ::std::uintptr_t rva = 0xD1280F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetModifier"; using Fn = Fn_GetModifier; };
    ::Il2CppObject* GetModifier(::GHCECAKHKJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PDFBCKCLDGL_GETMODIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::GHCECAKHKJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PDFBCKCLDGL_GETMODIFIER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetModifier(::GHCECAKHKJP* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PDFBCKCLDGL) == 0x18, "PDFBCKCLDGL size mismatch");
static_assert(offsetof(PDFBCKCLDGL, IJKFLFBFMBF) == 0x10, "PDFBCKCLDGL.IJKFLFBFMBF offset mismatch");
UNITYSDK_DIAG_POP

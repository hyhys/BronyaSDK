#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HKNBPHAJEJF_CTOR_OFFSET UNITYSDK_OFFSET(0x178241A0)
#define HKNBPHAJEJF_EOKOICFAPOO_OFFSET UNITYSDK_OFFSET(0x17823F60)
#define HKNBPHAJEJF_FADJMGBAJHL_OFFSET UNITYSDK_OFFSET(0x17823FB0)

namespace offsets {
struct HKNBPHAJEJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61726u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RetMessage = 0x10u;
    static constexpr ::std::size_t kField_RetCode = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178241A0u;
    static constexpr ::std::uintptr_t kRva_EOKOICFAPOO = 0x17823F60u;
    static constexpr ::std::uintptr_t kRva_FADJMGBAJHL = 0x17823FB0u;
    static constexpr int kSlot_FADJMGBAJHL = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HKNBPHAJEJF_TypeDefinitionIndex = 61726u;
#pragma pack(push, 1)
class HKNBPHAJEJF : public ::Il2CppObject {
public:
    ::System::String* RetMessage; // 0x10
    ::System::Int32 RetCode; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178241A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKNBPHAJEJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKNBPHAJEJF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EOKOICFAPOO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EOKOICFAPOO { static constexpr ::std::uintptr_t rva = 0x17823F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOKOICFAPOO"; using Fn = Fn_EOKOICFAPOO; };
    ::System::Boolean EOKOICFAPOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKNBPHAJEJF_EOKOICFAPOO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKNBPHAJEJF_EOKOICFAPOO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FADJMGBAJHL = ::System::Void (*)(void*, ::GHHJNCOAIJF*, ::IHGIENOHBMJ*, const ::MethodInfo*);
    struct Hook_FADJMGBAJHL { static constexpr ::std::uintptr_t rva = 0x17823FB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FADJMGBAJHL"; using Fn = Fn_FADJMGBAJHL; };
    ::System::Void FADJMGBAJHL(::GHHJNCOAIJF* a1, ::IHGIENOHBMJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HKNBPHAJEJF_FADJMGBAJHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHHJNCOAIJF*, ::IHGIENOHBMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HKNBPHAJEJF_FADJMGBAJHL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FADJMGBAJHL(::GHHJNCOAIJF* a1, ::IHGIENOHBMJ* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HKNBPHAJEJF) == 0x20, "HKNBPHAJEJF size mismatch");
static_assert(offsetof(HKNBPHAJEJF, RetMessage) == 0x10, "HKNBPHAJEJF.RetMessage offset mismatch");
static_assert(offsetof(HKNBPHAJEJF, RetCode) == 0x18, "HKNBPHAJEJF.RetCode offset mismatch");
UNITYSDK_DIAG_POP

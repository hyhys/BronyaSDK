#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PKEDKJMGAII_CTOR_OFFSET UNITYSDK_OFFSET(0x1E7B27F0)
#define PKEDKJMGAII_CLONE_OFFSET UNITYSDK_OFFSET(0x1E7B2850)

namespace offsets {
struct PKEDKJMGAII_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37876u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NNKOBJCMGFK = 0x10u;
    static constexpr ::std::size_t kField_ACINAKNBFOF = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E7B27F0u;
    static constexpr ::std::uintptr_t kRva_Clone = 0x1E7B2850u;
    static constexpr int kSlot_Clone = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKEDKJMGAII_TypeDefinitionIndex = 37876u;
#pragma pack(push, 1)
class PKEDKJMGAII : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* NNKOBJCMGFK; // 0x10
    ::System::UInt32 ACINAKNBFOF; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E7B27F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKEDKJMGAII_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKEDKJMGAII_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clone = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0x1E7B2850u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::Il2CppObject* Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKEDKJMGAII_CLONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKEDKJMGAII_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Clone() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKEDKJMGAII) == 0x20, "PKEDKJMGAII size mismatch");
static_assert(offsetof(PKEDKJMGAII, NNKOBJCMGFK) == 0x10, "PKEDKJMGAII.NNKOBJCMGFK offset mismatch");
static_assert(offsetof(PKEDKJMGAII, ACINAKNBFOF) == 0x18, "PKEDKJMGAII.ACINAKNBFOF offset mismatch");
UNITYSDK_DIAG_POP

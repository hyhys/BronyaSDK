#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PIKHOCDDCNC_CTOR_OFFSET UNITYSDK_OFFSET(0xD3B2F20)
#define PIKHOCDDCNC_GETCONTEXT_OFFSET UNITYSDK_OFFSET(0xD3B2F30)

namespace offsets {
struct PIKHOCDDCNC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76748u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OGHCLELFCDB = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3B2F20u;
    static constexpr ::std::uintptr_t kRva_GetContext = 0xD3B2F30u;
    static constexpr int kSlot_GetContext = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIKHOCDDCNC_TypeDefinitionIndex = 76748u;
#pragma pack(push, 1)
class PIKHOCDDCNC : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::Client::ITextProcessorContextProvider*>* OGHCLELFCDB; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::ITextProcessorContextProvider*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3B2F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::RPG::Client::ITextProcessorContextProvider*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIKHOCDDCNC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::Client::ITextProcessorContextProvider*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIKHOCDDCNC_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetContext = ::Il2CppObject* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetContext { static constexpr ::std::uintptr_t rva = 0xD3B2F30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetContext"; using Fn = Fn_GetContext; };
    ::Il2CppObject* GetContext(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIKHOCDDCNC_GETCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIKHOCDDCNC_GETCONTEXT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetContext(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIKHOCDDCNC) == 0x18, "PIKHOCDDCNC size mismatch");
static_assert(offsetof(PIKHOCDDCNC, OGHCLELFCDB) == 0x10, "PIKHOCDDCNC.OGHCLELFCDB offset mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIONJOHILHA_CTOR_OFFSET UNITYSDK_OFFSET(0xC9A4FC0)
#define MIONJOHILHA_FAECKOBFFHC_OFFSET UNITYSDK_OFFSET(0xC9A4FD0)
#define MIONJOHILHA_EGDOKPOEBAN_OFFSET UNITYSDK_OFFSET(0xC9A4FE0)
#define MIONJOHILHA_MHPBMOILMNG_OFFSET UNITYSDK_OFFSET(0xC9A4FF0)

namespace offsets {
struct MIONJOHILHA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57312u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KKNIAPFDHLJ = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9A4FC0u;
    static constexpr ::std::uintptr_t kRva_FAECKOBFFHC = 0xC9A4FD0u;
    static constexpr int kSlot_FAECKOBFFHC = 4;
    static constexpr ::std::uintptr_t kRva_EGDOKPOEBAN = 0xC9A4FE0u;
    static constexpr int kSlot_EGDOKPOEBAN = 6;
    static constexpr ::std::uintptr_t kRva_MHPBMOILMNG = 0xC9A4FF0u;
    static constexpr int kSlot_MHPBMOILMNG = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MIONJOHILHA_TypeDefinitionIndex = 57312u;
#pragma pack(push, 1)
class MIONJOHILHA : public ::Il2CppObject {
public:
    ::System::UInt32 KKNIAPFDHLJ; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9A4FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIONJOHILHA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIONJOHILHA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FAECKOBFFHC = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_FAECKOBFFHC { static constexpr ::std::uintptr_t rva = 0xC9A4FD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FAECKOBFFHC"; using Fn = Fn_FAECKOBFFHC; };
    ::System::UInt32 FAECKOBFFHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIONJOHILHA_FAECKOBFFHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIONJOHILHA_FAECKOBFFHC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_FAECKOBFFHC() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_EGDOKPOEBAN = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EGDOKPOEBAN { static constexpr ::std::uintptr_t rva = 0xC9A4FE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EGDOKPOEBAN"; using Fn = Fn_EGDOKPOEBAN; };
    ::System::Boolean EGDOKPOEBAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIONJOHILHA_EGDOKPOEBAN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIONJOHILHA_EGDOKPOEBAN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_EGDOKPOEBAN() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_MHPBMOILMNG = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_MHPBMOILMNG { static constexpr ::std::uintptr_t rva = 0xC9A4FF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MHPBMOILMNG"; using Fn = Fn_MHPBMOILMNG; };
    ::System::String* MHPBMOILMNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIONJOHILHA_MHPBMOILMNG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIONJOHILHA_MHPBMOILMNG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_MHPBMOILMNG() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MIONJOHILHA) == 0x18, "MIONJOHILHA size mismatch");
static_assert(offsetof(MIONJOHILHA, KKNIAPFDHLJ) == 0x10, "MIONJOHILHA.KKNIAPFDHLJ offset mismatch");
UNITYSDK_DIAG_POP

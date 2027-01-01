#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/CHLIAIJFBJF.h"

#define CHIOFINIAEH_CTOR_OFFSET UNITYSDK_OFFSET(0xE2A9920)
#define CHIOFINIAEH_GNCIPBBNIIH_OFFSET UNITYSDK_OFFSET(0xE2A8980)
#define CHIOFINIAEH_DLLLCMBCCJO_OFFSET UNITYSDK_OFFSET(0xE2A8A30)
#define CHIOFINIAEH_NOAOHILGEIB_OFFSET UNITYSDK_OFFSET(0xE2A8B30)
#define CHIOFINIAEH_IGDIEBODAAH_OFFSET UNITYSDK_OFFSET(0xE2A90F0)
#define CHIOFINIAEH_EGKNKHEANAN_OFFSET UNITYSDK_OFFSET(0xE2A9480)

namespace offsets {
struct CHIOFINIAEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77161u;
    static constexpr ::std::size_t kSize = 0x110u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLHBFLLJKGD = 0x108u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2A9920u;
    static constexpr ::std::uintptr_t kRva_GNCIPBBNIIH = 0xE2A8980u;
    static constexpr int kSlot_GNCIPBBNIIH = 11;
    static constexpr ::std::uintptr_t kRva_DLLLCMBCCJO = 0xE2A8A30u;
    static constexpr int kSlot_DLLLCMBCCJO = 30;
    static constexpr ::std::uintptr_t kRva_NOAOHILGEIB = 0xE2A8B30u;
    static constexpr int kSlot_NOAOHILGEIB = 42;
    static constexpr ::std::uintptr_t kRva_IGDIEBODAAH = 0xE2A90F0u;
    static constexpr int kSlot_IGDIEBODAAH = 12;
    static constexpr ::std::uintptr_t kRva_EGKNKHEANAN = 0xE2A9480u;
    static constexpr int kSlot_EGKNKHEANAN = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHIOFINIAEH_TypeDefinitionIndex = 77161u;
#pragma pack(push, 1)
class CHIOFINIAEH : public ::CHLIAIJFBJF {
public:
    ::FCFKPLDONLO* OLHBFLLJKGD; // 0x108
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2A9920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHIOFINIAEH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHIOFINIAEH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GNCIPBBNIIH = ::System::Void (*)(void*, ::BGNDPIPJFCI*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GNCIPBBNIIH { static constexpr ::std::uintptr_t rva = 0xE2A8980u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GNCIPBBNIIH"; using Fn = Fn_GNCIPBBNIIH; };
    ::System::Void GNCIPBBNIIH(::BGNDPIPJFCI* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHIOFINIAEH_GNCIPBBNIIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGNDPIPJFCI*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHIOFINIAEH_GNCIPBBNIIH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_GNCIPBBNIIH(::BGNDPIPJFCI* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1, a2);
    }
    using Fn_DLLLCMBCCJO = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DLLLCMBCCJO { static constexpr ::std::uintptr_t rva = 0xE2A8A30u; static constexpr int slot = 30; static constexpr ::std::string_view name = "DLLLCMBCCJO"; using Fn = Fn_DLLLCMBCCJO; };
    ::System::Boolean DLLLCMBCCJO(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHIOFINIAEH_DLLLCMBCCJO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHIOFINIAEH_DLLLCMBCCJO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DLLLCMBCCJO(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_NOAOHILGEIB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NOAOHILGEIB { static constexpr ::std::uintptr_t rva = 0xE2A8B30u; static constexpr int slot = 42; static constexpr ::std::string_view name = "NOAOHILGEIB"; using Fn = Fn_NOAOHILGEIB; };
    ::System::Boolean NOAOHILGEIB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHIOFINIAEH_NOAOHILGEIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHIOFINIAEH_NOAOHILGEIB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NOAOHILGEIB() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
    using Fn_IGDIEBODAAH = ::System::Void (*)(void*, ::BGNDPIPJFCI*, const ::MethodInfo*);
    struct Hook_IGDIEBODAAH { static constexpr ::std::uintptr_t rva = 0xE2A90F0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "IGDIEBODAAH"; using Fn = Fn_IGDIEBODAAH; };
    ::System::Void IGDIEBODAAH(::BGNDPIPJFCI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHIOFINIAEH_IGDIEBODAAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGNDPIPJFCI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHIOFINIAEH_IGDIEBODAAH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IGDIEBODAAH(::BGNDPIPJFCI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_EGKNKHEANAN = ::System::Void (*)(void*, ::BGNDPIPJFCI*, const ::MethodInfo*);
    struct Hook_EGKNKHEANAN { static constexpr ::std::uintptr_t rva = 0xE2A9480u; static constexpr int slot = 13; static constexpr ::std::string_view name = "EGKNKHEANAN"; using Fn = Fn_EGKNKHEANAN; };
    ::System::Void EGKNKHEANAN(::BGNDPIPJFCI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHIOFINIAEH_EGKNKHEANAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BGNDPIPJFCI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHIOFINIAEH_EGKNKHEANAN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EGKNKHEANAN(::BGNDPIPJFCI* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHIOFINIAEH) == 0x110, "CHIOFINIAEH size mismatch");
static_assert(offsetof(CHIOFINIAEH, OLHBFLLJKGD) == 0x108, "CHIOFINIAEH.OLHBFLLJKGD offset mismatch");
UNITYSDK_DIAG_POP

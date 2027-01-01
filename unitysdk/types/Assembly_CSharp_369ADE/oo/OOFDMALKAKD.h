#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OOFDMALKAKD_CTOR_OFFSET UNITYSDK_OFFSET(0xD07DF30)
#define OOFDMALKAKD_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD07E1B0)
#define OOFDMALKAKD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD07E4A0)
#define OOFDMALKAKD_HODBNDKJMEN_OFFSET UNITYSDK_OFFSET(0xD07E7E0)
#define OOFDMALKAKD_ODKGLDGLGBP_OFFSET UNITYSDK_OFFSET(0xD07E9E0)

namespace offsets {
struct OOFDMALKAKD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54752u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ILPALCPKGHE = 0x28u;
    static constexpr ::std::size_t kField_IHPPIJOMNAP = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD07DF30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD07E1B0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD07E4A0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_HODBNDKJMEN = 0xD07E7E0u;
    static constexpr ::std::uintptr_t kRva_ODKGLDGLGBP = 0xD07E9E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OOFDMALKAKD_TypeDefinitionIndex = 54752u;
#pragma pack(push, 1)
class OOFDMALKAKD : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::Il2CppDictionary<::System::UInt32, ::KFELGAIGHAP*>* ILPALCPKGHE; // 0x28
    ::KFELGAIGHAP* IHPPIJOMNAP; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::IKIJNECGDFB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD07DF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::IKIJNECGDFB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOFDMALKAKD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::IKIJNECGDFB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOFDMALKAKD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD07E1B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOFDMALKAKD_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOFDMALKAKD_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD07E4A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOFDMALKAKD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOFDMALKAKD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HODBNDKJMEN = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_HODBNDKJMEN { static constexpr ::std::uintptr_t rva = 0xD07E7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HODBNDKJMEN"; using Fn = Fn_HODBNDKJMEN; };
    ::System::UInt32 HODBNDKJMEN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOFDMALKAKD_HODBNDKJMEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOFDMALKAKD_HODBNDKJMEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ODKGLDGLGBP = ::System::Void (*)(void*, ::KFELGAIGHAP*, const ::MethodInfo*);
    struct Hook_ODKGLDGLGBP { static constexpr ::std::uintptr_t rva = 0xD07E9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODKGLDGLGBP"; using Fn = Fn_ODKGLDGLGBP; };
    ::System::Void ODKGLDGLGBP(::KFELGAIGHAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OOFDMALKAKD_ODKGLDGLGBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFELGAIGHAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OOFDMALKAKD_ODKGLDGLGBP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OOFDMALKAKD) == 0x38, "OOFDMALKAKD size mismatch");
static_assert(offsetof(OOFDMALKAKD, ILPALCPKGHE) == 0x28, "OOFDMALKAKD.ILPALCPKGHE offset mismatch");
static_assert(offsetof(OOFDMALKAKD, IHPPIJOMNAP) == 0x30, "OOFDMALKAKD.IHPPIJOMNAP offset mismatch");
UNITYSDK_DIAG_POP

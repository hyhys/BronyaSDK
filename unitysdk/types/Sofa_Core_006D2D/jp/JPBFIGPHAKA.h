#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JPBFIGPHAKA_CTOR_OFFSET UNITYSDK_OFFSET(0x20E197D0)
#define JPBFIGPHAKA_FDMNDEDEDOD_OFFSET UNITYSDK_OFFSET(0x20E18EE0)
#define JPBFIGPHAKA_MJHHKHMLEEE_OFFSET UNITYSDK_OFFSET(0x20E19260)
#define JPBFIGPHAKA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20E193B0)
#define JPBFIGPHAKA_KPCNDNEGCAH_OFFSET UNITYSDK_OFFSET(0x20E19710)

namespace offsets {
struct JPBFIGPHAKA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46215u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CCECMIKFAME = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20E197D0u;
    static constexpr ::std::uintptr_t kRva_FDMNDEDEDOD = 0x20E18EE0u;
    static constexpr ::std::uintptr_t kRva_MJHHKHMLEEE = 0x20E19260u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x20E193B0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_KPCNDNEGCAH = 0x20E19710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPBFIGPHAKA_TypeDefinitionIndex = 46215u;
#pragma pack(push, 1)
class JPBFIGPHAKA : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::Guid, ::Il2CppObject*>* CCECMIKFAME; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20E197D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBFIGPHAKA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBFIGPHAKA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FDMNDEDEDOD = ::System::Void (*)(void*, ::ECIAICDLAHO*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FDMNDEDEDOD { static constexpr ::std::uintptr_t rva = 0x20E18EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDMNDEDEDOD"; using Fn = Fn_FDMNDEDEDOD; };
    ::System::Void FDMNDEDEDOD(::ECIAICDLAHO* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBFIGPHAKA_FDMNDEDEDOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECIAICDLAHO*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBFIGPHAKA_FDMNDEDEDOD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MJHHKHMLEEE = ::Il2CppObject* (*)(void*, ::ECIAICDLAHO*, const ::MethodInfo*);
    struct Hook_MJHHKHMLEEE { static constexpr ::std::uintptr_t rva = 0x20E19260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJHHKHMLEEE"; using Fn = Fn_MJHHKHMLEEE; };
    ::Il2CppObject* MJHHKHMLEEE(::ECIAICDLAHO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBFIGPHAKA_MJHHKHMLEEE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::ECIAICDLAHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBFIGPHAKA_MJHHKHMLEEE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x20E193B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBFIGPHAKA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBFIGPHAKA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KPCNDNEGCAH = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_KPCNDNEGCAH { static constexpr ::std::uintptr_t rva = 0x20E19710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPCNDNEGCAH"; using Fn = Fn_KPCNDNEGCAH; };
    ::System::String* KPCNDNEGCAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JPBFIGPHAKA_KPCNDNEGCAH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JPBFIGPHAKA_KPCNDNEGCAH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPBFIGPHAKA) == 0x18, "JPBFIGPHAKA size mismatch");
static_assert(offsetof(JPBFIGPHAKA, CCECMIKFAME) == 0x10, "JPBFIGPHAKA.CCECMIKFAME offset mismatch");
UNITYSDK_DIAG_POP

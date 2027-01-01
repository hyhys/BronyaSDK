#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GLLCNIAMAHL_CTOR_OFFSET UNITYSDK_OFFSET(0x1755AEA0)
#define GLLCNIAMAHL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1755AF40)
#define GLLCNIAMAHL_DNCFBGANPCD_OFFSET UNITYSDK_OFFSET(0x1755B190)
#define GLLCNIAMAHL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1755B200)

namespace offsets {
struct GLLCNIAMAHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57377u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CHOOMNGLJHI = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1755AEA0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1755AF40u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_DNCFBGANPCD = 0x1755B190u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1755B200u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GLLCNIAMAHL_TypeDefinitionIndex = 57377u;
#pragma pack(push, 1)
class GLLCNIAMAHL : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::KFELGAIGHAP* CHOOMNGLJHI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ForceAutoBattle*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1755AEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ForceAutoBattle* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLLCNIAMAHL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ForceAutoBattle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLLCNIAMAHL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1755AF40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLLCNIAMAHL_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLLCNIAMAHL_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DNCFBGANPCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DNCFBGANPCD { static constexpr ::std::uintptr_t rva = 0x1755B190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNCFBGANPCD"; using Fn = Fn_DNCFBGANPCD; };
    ::System::Void DNCFBGANPCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLLCNIAMAHL_DNCFBGANPCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLLCNIAMAHL_DNCFBGANPCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1755B200u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GLLCNIAMAHL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GLLCNIAMAHL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GLLCNIAMAHL) == 0x30, "GLLCNIAMAHL size mismatch");
static_assert(offsetof(GLLCNIAMAHL, CHOOMNGLJHI) == 0x28, "GLLCNIAMAHL.CHOOMNGLJHI offset mismatch");
UNITYSDK_DIAG_POP

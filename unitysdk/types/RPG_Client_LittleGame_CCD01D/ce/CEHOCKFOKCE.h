#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CEHOCKFOKCE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA31C20)
#define CEHOCKFOKCE_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EA31A90)
#define CEHOCKFOKCE_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1EA31B00)
#define CEHOCKFOKCE_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1EA31B90)

namespace offsets {
struct CEHOCKFOKCE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45160u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CJEDAPMNOPA = 0x10u;
    static constexpr ::std::size_t kField_NEKELDEHMEE = 0x18u;
    static constexpr ::std::size_t kField_CBFDCMECCEJ = 0x20u;
    static constexpr ::std::size_t kField_NOOJOFHAIAA = 0x24u;
    static constexpr ::std::size_t kField_PENJBKKNLEA = 0x25u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA31C20u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EA31A90u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x1EA31B00u;
    static constexpr int kSlot_OnAlloc = 4;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0x1EA31B90u;
    static constexpr int kSlot_OnRecycle = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CEHOCKFOKCE_TypeDefinitionIndex = 45160u;
#pragma pack(push, 1)
class CEHOCKFOKCE : public ::Il2CppObject {
public:
    ::Il2CppObject* CJEDAPMNOPA; // 0x10
    ::RPG::GameCore::LevelTriggerInfo* NEKELDEHMEE; // 0x18
    ::System::Single CBFDCMECCEJ; // 0x20
    ::System::Boolean NOOJOFHAIAA; // 0x24
    ::System::Boolean PENJBKKNLEA; // 0x25
    ::std::uint8_t _tail_pad_0x26[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA31C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHOCKFOKCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHOCKFOKCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EA31A90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHOCKFOKCE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHOCKFOKCE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x1EA31B00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHOCKFOKCE_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHOCKFOKCE_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0x1EA31B90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CEHOCKFOKCE_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CEHOCKFOKCE_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CEHOCKFOKCE) == 0x28, "CEHOCKFOKCE size mismatch");
static_assert(offsetof(CEHOCKFOKCE, CJEDAPMNOPA) == 0x10, "CEHOCKFOKCE.CJEDAPMNOPA offset mismatch");
static_assert(offsetof(CEHOCKFOKCE, NEKELDEHMEE) == 0x18, "CEHOCKFOKCE.NEKELDEHMEE offset mismatch");
static_assert(offsetof(CEHOCKFOKCE, CBFDCMECCEJ) == 0x20, "CEHOCKFOKCE.CBFDCMECCEJ offset mismatch");
static_assert(offsetof(CEHOCKFOKCE, NOOJOFHAIAA) == 0x24, "CEHOCKFOKCE.NOOJOFHAIAA offset mismatch");
static_assert(offsetof(CEHOCKFOKCE, PENJBKKNLEA) == 0x25, "CEHOCKFOKCE.PENJBKKNLEA offset mismatch");
UNITYSDK_DIAG_POP

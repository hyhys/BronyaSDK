#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MJONELGDBIH_CTOR_OFFSET UNITYSDK_OFFSET(0xC9C4B80)
#define MJONELGDBIH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC9C4BB0)
#define MJONELGDBIH_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xC9C50A0)
#define MJONELGDBIH_POPLKHDAOPL_OFFSET UNITYSDK_OFFSET(0xC9C4C20)

namespace offsets {
struct MJONELGDBIH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55940u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9C4B80u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC9C4BB0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xC9C50A0u;
    static constexpr int kSlot_OnTaskReset = 7;
    static constexpr ::std::uintptr_t kRva_POPLKHDAOPL = 0xC9C4C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MJONELGDBIH_TypeDefinitionIndex = 55940u;
#pragma pack(push, 1)
class MJONELGDBIH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::MNOMFMNFDDH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9C4B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::MNOMFMNFDDH* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJONELGDBIH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::MNOMFMNFDDH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJONELGDBIH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC9C4BB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJONELGDBIH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJONELGDBIH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xC9C50A0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJONELGDBIH_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJONELGDBIH_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_POPLKHDAOPL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_POPLKHDAOPL { static constexpr ::std::uintptr_t rva = 0xC9C4C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POPLKHDAOPL"; using Fn = Fn_POPLKHDAOPL; };
    ::System::Void POPLKHDAOPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MJONELGDBIH_POPLKHDAOPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MJONELGDBIH_POPLKHDAOPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)

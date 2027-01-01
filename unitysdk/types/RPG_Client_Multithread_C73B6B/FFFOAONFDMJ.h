#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FFFOAONFDMJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBEB830)
#define FFFOAONFDMJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1EBEB990)
#define FFFOAONFDMJ_FDAHMCGCHOF_OFFSET UNITYSDK_OFFSET(0x1EBEBB00)
#define FFFOAONFDMJ_KAMKOOCGNLK_OFFSET UNITYSDK_OFFSET(0x1EBEBB30)
#define FFFOAONFDMJ_NJEFKNKHDML_OFFSET UNITYSDK_OFFSET(0x1EBEBC00)

namespace offsets {
struct FFFOAONFDMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45628u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KGENILBEMJG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBEB830u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1EBEB990u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_FDAHMCGCHOF = 0x1EBEBB00u;
    static constexpr ::std::uintptr_t kRva_KAMKOOCGNLK = 0x1EBEBB30u;
    static constexpr ::std::uintptr_t kRva_NJEFKNKHDML = 0x1EBEBC00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FFFOAONFDMJ_TypeDefinitionIndex = 45628u;
#pragma pack(push, 1)
class FFFOAONFDMJ : public ::Il2CppObject {
public:
    ::Il2CppArray<::HLFMLCCHMCA*>* KGENILBEMJG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBEB830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFFOAONFDMJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFFOAONFDMJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1EBEB990u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFFOAONFDMJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFFOAONFDMJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FDAHMCGCHOF = ::HLFMLCCHMCA* (*)(void*, ::RPG::Client::Multithread::SchedulerType, const ::MethodInfo*);
    struct Hook_FDAHMCGCHOF { static constexpr ::std::uintptr_t rva = 0x1EBEBB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDAHMCGCHOF"; using Fn = Fn_FDAHMCGCHOF; };
    ::HLFMLCCHMCA* FDAHMCGCHOF(::RPG::Client::Multithread::SchedulerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFFOAONFDMJ_FDAHMCGCHOF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HLFMLCCHMCA* (*)(void*, ::RPG::Client::Multithread::SchedulerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFFOAONFDMJ_FDAHMCGCHOF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KAMKOOCGNLK = ::System::Void (*)(void*, ::RPG::Client::Multithread::SchedulerType, const ::MethodInfo*);
    struct Hook_KAMKOOCGNLK { static constexpr ::std::uintptr_t rva = 0x1EBEBB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAMKOOCGNLK"; using Fn = Fn_KAMKOOCGNLK; };
    ::System::Void KAMKOOCGNLK(::RPG::Client::Multithread::SchedulerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFFOAONFDMJ_KAMKOOCGNLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Multithread::SchedulerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFFOAONFDMJ_KAMKOOCGNLK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NJEFKNKHDML = ::System::Void (*)(void*, ::RPG::Client::Multithread::SchedulerType, const ::MethodInfo*);
    struct Hook_NJEFKNKHDML { static constexpr ::std::uintptr_t rva = 0x1EBEBC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJEFKNKHDML"; using Fn = Fn_NJEFKNKHDML; };
    ::System::Void NJEFKNKHDML(::RPG::Client::Multithread::SchedulerType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FFFOAONFDMJ_NJEFKNKHDML_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Multithread::SchedulerType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FFFOAONFDMJ_NJEFKNKHDML_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FFFOAONFDMJ) == 0x18, "FFFOAONFDMJ size mismatch");
static_assert(offsetof(FFFOAONFDMJ, KGENILBEMJG) == 0x10, "FFFOAONFDMJ.KGENILBEMJG offset mismatch");
UNITYSDK_DIAG_POP

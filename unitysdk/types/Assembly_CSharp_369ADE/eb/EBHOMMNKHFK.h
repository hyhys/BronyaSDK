#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EBHOMMNKHFK_CTOR_OFFSET UNITYSDK_OFFSET(0x14B31AC0)
#define EBHOMMNKHFK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x14B31AF0)
#define EBHOMMNKHFK_PIDNBEOPJGJ_OFFSET UNITYSDK_OFFSET(0x14B31C80)

namespace offsets {
struct EBHOMMNKHFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60643u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x14B31AC0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x14B31AF0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_PIDNBEOPJGJ = 0x14B31C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EBHOMMNKHFK_TypeDefinitionIndex = 60643u;
#pragma pack(push, 1)
class EBHOMMNKHFK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::GMBNLONCNAF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x14B31AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::GMBNLONCNAF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHOMMNKHFK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::GMBNLONCNAF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHOMMNKHFK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x14B31AF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHOMMNKHFK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHOMMNKHFK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PIDNBEOPJGJ = ::System::Void (*)(void*, ::RPG::GameCore::TextJoinConfigRow*, ::System::String*, const ::MethodInfo*);
    struct Hook_PIDNBEOPJGJ { static constexpr ::std::uintptr_t rva = 0x14B31C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIDNBEOPJGJ"; using Fn = Fn_PIDNBEOPJGJ; };
    ::System::Void PIDNBEOPJGJ(::RPG::GameCore::TextJoinConfigRow* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EBHOMMNKHFK_PIDNBEOPJGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TextJoinConfigRow*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EBHOMMNKHFK_PIDNBEOPJGJ_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)

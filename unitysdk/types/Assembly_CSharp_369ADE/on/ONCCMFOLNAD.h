#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ONCCMFOLNAD_CTOR_OFFSET UNITYSDK_OFFSET(0xD0506B0)
#define ONCCMFOLNAD_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xD0506E0)
#define ONCCMFOLNAD_JMCNHABBGBA_OFFSET UNITYSDK_OFFSET(0xD050880)

namespace offsets {
struct ONCCMFOLNAD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54956u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0506B0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xD0506E0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_JMCNHABBGBA = 0xD050880u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONCCMFOLNAD_TypeDefinitionIndex = 54956u;
#pragma pack(push, 1)
class ONCCMFOLNAD : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::CJGONIGMDJC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0506B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::CJGONIGMDJC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONCCMFOLNAD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::CJGONIGMDJC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONCCMFOLNAD_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xD0506E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONCCMFOLNAD_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONCCMFOLNAD_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JMCNHABBGBA = ::RPG::Client::LittleGame::ComicDessert::FeverStyle (*)(::RPG::GameCore::ComicDessertFeverStyle, const ::MethodInfo*);
    struct Hook_JMCNHABBGBA { static constexpr ::std::uintptr_t rva = 0xD050880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMCNHABBGBA"; using Fn = Fn_JMCNHABBGBA; };
    static ::RPG::Client::LittleGame::ComicDessert::FeverStyle JMCNHABBGBA(::RPG::GameCore::ComicDessertFeverStyle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONCCMFOLNAD_JMCNHABBGBA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::ComicDessert::FeverStyle (*)(::RPG::GameCore::ComicDessertFeverStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONCCMFOLNAD_JMCNHABBGBA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)

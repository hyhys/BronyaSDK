#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DMPGOLGFAOG_CTOR_OFFSET UNITYSDK_OFFSET(0x11CD19C0)
#define DMPGOLGFAOG_DISPOSE_OFFSET UNITYSDK_OFFSET(0x11CD19F0)
#define DMPGOLGFAOG_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x11CD1A30)
#define DMPGOLGFAOG_AFMGGCOKCOD_OFFSET UNITYSDK_OFFSET(0x11CD1D00)

namespace offsets {
struct DMPGOLGFAOG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58753u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11CD19C0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x11CD19F0u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x11CD1A30u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_AFMGGCOKCOD = 0x11CD1D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMPGOLGFAOG_TypeDefinitionIndex = 58753u;
#pragma pack(push, 1)
class DMPGOLGFAOG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetEntityAvailable*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11CD19C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetEntityAvailable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMPGOLGFAOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetEntityAvailable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMPGOLGFAOG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x11CD19F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMPGOLGFAOG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMPGOLGFAOG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x11CD1A30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMPGOLGFAOG_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMPGOLGFAOG_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AFMGGCOKCOD = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_AFMGGCOKCOD { static constexpr ::std::uintptr_t rva = 0x11CD1D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFMGGCOKCOD"; using Fn = Fn_AFMGGCOKCOD; };
    ::System::Void AFMGGCOKCOD(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMPGOLGFAOG_AFMGGCOKCOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMPGOLGFAOG_AFMGGCOKCOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimLoadMode.h"

#define AAEKKFIJFDL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E83CB80)
#define AAEKKFIJFDL_OKEMNFDMKNP_OFFSET UNITYSDK_OFFSET(0x1E83C740)
#define AAEKKFIJFDL_KELLCJOILIE_OFFSET UNITYSDK_OFFSET(0x1E83C900)
#define AAEKKFIJFDL_HMDCNBINPHC_OFFSET UNITYSDK_OFFSET(0x1E83C7F0)
#define AAEKKFIJFDL_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E83C970)
#define AAEKKFIJFDL_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1E83C9D0)
#define AAEKKFIJFDL_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1E83CB40)

namespace offsets {
struct AAEKKFIJFDL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44974u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OIPECOADLEN = 0x10u;
    static constexpr ::std::size_t kField_COGNMKIMBMA = 0x18u;
    static constexpr ::std::size_t kField_JFIOJNMDIFK = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E83CB80u;
    static constexpr ::std::uintptr_t kRva_OKEMNFDMKNP = 0x1E83C740u;
    static constexpr ::std::uintptr_t kRva_KELLCJOILIE = 0x1E83C900u;
    static constexpr ::std::uintptr_t kRva_HMDCNBINPHC = 0x1E83C7F0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E83C970u;
    static constexpr int kSlot_Clear = 6;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x1E83C9D0u;
    static constexpr int kSlot_OnAlloc = 4;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0x1E83CB40u;
    static constexpr int kSlot_OnRecycle = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AAEKKFIJFDL_TypeDefinitionIndex = 44974u;
#pragma pack(push, 1)
class AAEKKFIJFDL : public ::Il2CppObject {
public:
    ::Il2CppObject* OIPECOADLEN; // 0x10
    ::RPG::GameCore::FiveDimLoadMode COGNMKIMBMA; // 0x18
    ::System::Boolean JFIOJNMDIFK; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E83CB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAEKKFIJFDL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAEKKFIJFDL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OKEMNFDMKNP = ::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::ViewLoadModePriorityLevel, ::RPG::GameCore::FiveDimLoadMode, const ::MethodInfo*);
    struct Hook_OKEMNFDMKNP { static constexpr ::std::uintptr_t rva = 0x1E83C740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKEMNFDMKNP"; using Fn = Fn_OKEMNFDMKNP; };
    ::System::Void OKEMNFDMKNP(::RPG::Client::LittleGame::FiveDim::ViewLoadModePriorityLevel a1, ::RPG::GameCore::FiveDimLoadMode a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAEKKFIJFDL_OKEMNFDMKNP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::ViewLoadModePriorityLevel, ::RPG::GameCore::FiveDimLoadMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAEKKFIJFDL_OKEMNFDMKNP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KELLCJOILIE = ::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::ViewLoadModePriorityLevel, const ::MethodInfo*);
    struct Hook_KELLCJOILIE { static constexpr ::std::uintptr_t rva = 0x1E83C900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KELLCJOILIE"; using Fn = Fn_KELLCJOILIE; };
    ::System::Void KELLCJOILIE(::RPG::Client::LittleGame::FiveDim::ViewLoadModePriorityLevel a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAEKKFIJFDL_KELLCJOILIE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::ViewLoadModePriorityLevel, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAEKKFIJFDL_KELLCJOILIE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMDCNBINPHC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HMDCNBINPHC { static constexpr ::std::uintptr_t rva = 0x1E83C7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMDCNBINPHC"; using Fn = Fn_HMDCNBINPHC; };
    ::System::Void HMDCNBINPHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAEKKFIJFDL_HMDCNBINPHC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAEKKFIJFDL_HMDCNBINPHC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E83C970u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAEKKFIJFDL_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAEKKFIJFDL_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x1E83C9D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAEKKFIJFDL_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAEKKFIJFDL_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0x1E83CB40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AAEKKFIJFDL_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AAEKKFIJFDL_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AAEKKFIJFDL) == 0x20, "AAEKKFIJFDL size mismatch");
static_assert(offsetof(AAEKKFIJFDL, OIPECOADLEN) == 0x10, "AAEKKFIJFDL.OIPECOADLEN offset mismatch");
static_assert(offsetof(AAEKKFIJFDL, COGNMKIMBMA) == 0x18, "AAEKKFIJFDL.COGNMKIMBMA offset mismatch");
static_assert(offsetof(AAEKKFIJFDL, JFIOJNMDIFK) == 0x1C, "AAEKKFIJFDL.JFIOJNMDIFK offset mismatch");
UNITYSDK_DIAG_POP

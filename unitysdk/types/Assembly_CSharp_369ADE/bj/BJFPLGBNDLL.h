#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BJFPLGBNDLL_CTOR_OFFSET UNITYSDK_OFFSET(0xC7F9020)
#define BJFPLGBNDLL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC7F9050)
#define BJFPLGBNDLL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC7F90F0)
#define BJFPLGBNDLL_AGKNJDPHJEG_OFFSET UNITYSDK_OFFSET(0xC7F92B0)

namespace offsets {
struct BJFPLGBNDLL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58723u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MGOJNNHAEGC = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7F9020u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC7F9050u;
    static constexpr int kSlot_Dispose = 5;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC7F90F0u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_AGKNJDPHJEG = 0xC7F92B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJFPLGBNDLL_TypeDefinitionIndex = 58723u;
#pragma pack(push, 1)
class BJFPLGBNDLL : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::System::UInt32 MGOJNNHAEGC; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PlayVoice_Single*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7F9020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::PlayVoice_Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJFPLGBNDLL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::PlayVoice_Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJFPLGBNDLL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC7F9050u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJFPLGBNDLL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJFPLGBNDLL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC7F90F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJFPLGBNDLL_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJFPLGBNDLL_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_AGKNJDPHJEG = ::System::Void (*)(void*, ::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*);
    struct Hook_AGKNJDPHJEG { static constexpr ::std::uintptr_t rva = 0xC7F92B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGKNJDPHJEG"; using Fn = Fn_AGKNJDPHJEG; };
    ::System::Void AGKNJDPHJEG(::System::UInt32 a1, ::AkCallbackType a2, ::AkCallbackInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BJFPLGBNDLL_AGKNJDPHJEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::AkCallbackType, ::AkCallbackInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BJFPLGBNDLL_AGKNJDPHJEG_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJFPLGBNDLL) == 0x30, "BJFPLGBNDLL size mismatch");
static_assert(offsetof(BJFPLGBNDLL, MGOJNNHAEGC) == 0x28, "BJFPLGBNDLL.MGOJNNHAEGC offset mismatch");
UNITYSDK_DIAG_POP

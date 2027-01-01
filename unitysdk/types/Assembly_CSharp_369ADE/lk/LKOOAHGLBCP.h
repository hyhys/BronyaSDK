#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LKOOAHGLBCP_CTOR_OFFSET UNITYSDK_OFFSET(0xC75F030)
#define LKOOAHGLBCP_HHAGAEJJNID_OFFSET UNITYSDK_OFFSET(0xC75F0D0)
#define LKOOAHGLBCP_JBOLCKNEOPF_OFFSET UNITYSDK_OFFSET(0xC75F170)
#define LKOOAHGLBCP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC75F240)
#define LKOOAHGLBCP_EHOKOANFIEH_OFFSET UNITYSDK_OFFSET(0xC75F2C0)

namespace offsets {
struct LKOOAHGLBCP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72699u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBKIDIOCBNI = 0x10u;
    static constexpr ::std::size_t kField_LPNLIEBEJBO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC75F030u;
    static constexpr ::std::uintptr_t kRva_HHAGAEJJNID = 0xC75F0D0u;
    static constexpr ::std::uintptr_t kRva_JBOLCKNEOPF = 0xC75F170u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC75F240u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_EHOKOANFIEH = 0xC75F2C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKOOAHGLBCP_TypeDefinitionIndex = 72699u;
#pragma pack(push, 1)
class LKOOAHGLBCP : public ::Il2CppObject {
public:
    ::RPG::Client::CameraBlendCurve* IBKIDIOCBNI; // 0x10
    ::Il2CppObject* LPNLIEBEJBO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC75F030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKOOAHGLBCP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKOOAHGLBCP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HHAGAEJJNID = ::RPG::Client::CameraBlendCurve* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_HHAGAEJJNID { static constexpr ::std::uintptr_t rva = 0xC75F0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHAGAEJJNID"; using Fn = Fn_HHAGAEJJNID; };
    static ::RPG::Client::CameraBlendCurve* HHAGAEJJNID(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKOOAHGLBCP_HHAGAEJJNID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CameraBlendCurve* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKOOAHGLBCP_HHAGAEJJNID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JBOLCKNEOPF = ::RPG::Client::CameraBlendCurve* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_JBOLCKNEOPF { static constexpr ::std::uintptr_t rva = 0xC75F170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBOLCKNEOPF"; using Fn = Fn_JBOLCKNEOPF; };
    ::RPG::Client::CameraBlendCurve* JBOLCKNEOPF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKOOAHGLBCP_JBOLCKNEOPF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CameraBlendCurve* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKOOAHGLBCP_JBOLCKNEOPF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC75F240u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKOOAHGLBCP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKOOAHGLBCP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_EHOKOANFIEH = ::System::Void (*)(void*, ::RPG::Client::CameraBlendCurve*, const ::MethodInfo*);
    struct Hook_EHOKOANFIEH { static constexpr ::std::uintptr_t rva = 0xC75F2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHOKOANFIEH"; using Fn = Fn_EHOKOANFIEH; };
    ::System::Void EHOKOANFIEH(::RPG::Client::CameraBlendCurve* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKOOAHGLBCP_EHOKOANFIEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CameraBlendCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKOOAHGLBCP_EHOKOANFIEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKOOAHGLBCP) == 0x20, "LKOOAHGLBCP size mismatch");
static_assert(offsetof(LKOOAHGLBCP, IBKIDIOCBNI) == 0x10, "LKOOAHGLBCP.IBKIDIOCBNI offset mismatch");
static_assert(offsetof(LKOOAHGLBCP, LPNLIEBEJBO) == 0x18, "LKOOAHGLBCP.LPNLIEBEJBO offset mismatch");
UNITYSDK_DIAG_POP

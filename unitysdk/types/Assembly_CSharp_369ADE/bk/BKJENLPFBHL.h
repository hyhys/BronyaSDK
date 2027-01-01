#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ComicDessertDeviceId.h"

#define BKJENLPFBHL_CTOR_OFFSET UNITYSDK_OFFSET(0xC833A60)
#define BKJENLPFBHL_PPHBGJMPPGL_OFFSET UNITYSDK_OFFSET(0xC832EF0)
#define BKJENLPFBHL_MMDKKMAHLFK_OFFSET UNITYSDK_OFFSET(0xC8332A0)
#define BKJENLPFBHL_HHNFFFMBIKD_OFFSET UNITYSDK_OFFSET(0xC832FB0)
#define BKJENLPFBHL_JFDFCBNEMNL_OFFSET UNITYSDK_OFFSET(0xC8333F0)
#define BKJENLPFBHL_CGJHIMOCGJJ_OFFSET UNITYSDK_OFFSET(0xC8337B0)

namespace offsets {
struct BKJENLPFBHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78397u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDBOGJHLEIG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC833A60u;
    static constexpr ::std::uintptr_t kRva_PPHBGJMPPGL = 0xC832EF0u;
    static constexpr int kSlot_PPHBGJMPPGL = 4;
    static constexpr ::std::uintptr_t kRva_MMDKKMAHLFK = 0xC8332A0u;
    static constexpr int kSlot_MMDKKMAHLFK = 5;
    static constexpr ::std::uintptr_t kRva_HHNFFFMBIKD = 0xC832FB0u;
    static constexpr ::std::uintptr_t kRva_JFDFCBNEMNL = 0xC8333F0u;
    static constexpr ::std::uintptr_t kRva_CGJHIMOCGJJ = 0xC8337B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKJENLPFBHL_TypeDefinitionIndex = 78397u;
#pragma pack(push, 1)
class BKJENLPFBHL : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::ECFOKHCPINL*>* BDBOGJHLEIG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC833A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKJENLPFBHL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKJENLPFBHL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PPHBGJMPPGL = ::ECFOKHCPINL* (*)(void*, ::RPG::Client::ComicDessert::ComicDessertDeviceId, const ::MethodInfo*);
    struct Hook_PPHBGJMPPGL { static constexpr ::std::uintptr_t rva = 0xC832EF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PPHBGJMPPGL"; using Fn = Fn_PPHBGJMPPGL; };
    ::ECFOKHCPINL* PPHBGJMPPGL(::RPG::Client::ComicDessert::ComicDessertDeviceId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKJENLPFBHL_PPHBGJMPPGL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ECFOKHCPINL* (*)(void*, ::RPG::Client::ComicDessert::ComicDessertDeviceId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKJENLPFBHL_PPHBGJMPPGL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::ECFOKHCPINL* CallVirtual_PPHBGJMPPGL(::RPG::Client::ComicDessert::ComicDessertDeviceId a1) {
        return ::unitysdk::invoke_virtual<::ECFOKHCPINL*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MMDKKMAHLFK = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MMDKKMAHLFK { static constexpr ::std::uintptr_t rva = 0xC8332A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "MMDKKMAHLFK"; using Fn = Fn_MMDKKMAHLFK; };
    ::Il2CppObject* MMDKKMAHLFK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKJENLPFBHL_MMDKKMAHLFK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKJENLPFBHL_MMDKKMAHLFK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_MMDKKMAHLFK() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HHNFFFMBIKD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HHNFFFMBIKD { static constexpr ::std::uintptr_t rva = 0xC832FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHNFFFMBIKD"; using Fn = Fn_HHNFFFMBIKD; };
    ::System::Void HHNFFFMBIKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKJENLPFBHL_HHNFFFMBIKD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKJENLPFBHL_HHNFFFMBIKD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JFDFCBNEMNL = ::Il2CppDictionary<::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::HHDNPOIGMOP*>*>* (*)(const ::MethodInfo*);
    struct Hook_JFDFCBNEMNL { static constexpr ::std::uintptr_t rva = 0xC8333F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFDFCBNEMNL"; using Fn = Fn_JFDFCBNEMNL; };
    static ::Il2CppDictionary<::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::HHDNPOIGMOP*>*>* JFDFCBNEMNL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKJENLPFBHL_JFDFCBNEMNL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::Il2CppDictionary<::System::UInt32, ::HHDNPOIGMOP*>*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKJENLPFBHL_JFDFCBNEMNL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CGJHIMOCGJJ = ::ECFOKHCPINL* (*)(::RPG::GameCore::ComicDessertDeviceRow*, ::Il2CppDictionary<::System::UInt32, ::HHDNPOIGMOP*>*, const ::MethodInfo*);
    struct Hook_CGJHIMOCGJJ { static constexpr ::std::uintptr_t rva = 0xC8337B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGJHIMOCGJJ"; using Fn = Fn_CGJHIMOCGJJ; };
    static ::ECFOKHCPINL* CGJHIMOCGJJ(::RPG::GameCore::ComicDessertDeviceRow* a1, ::Il2CppDictionary<::System::UInt32, ::HHDNPOIGMOP*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKJENLPFBHL_CGJHIMOCGJJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ECFOKHCPINL* (*)(::RPG::GameCore::ComicDessertDeviceRow*, ::Il2CppDictionary<::System::UInt32, ::HHDNPOIGMOP*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKJENLPFBHL_CGJHIMOCGJJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKJENLPFBHL) == 0x18, "BKJENLPFBHL size mismatch");
static_assert(offsetof(BKJENLPFBHL, BDBOGJHLEIG) == 0x10, "BKJENLPFBHL.BDBOGJHLEIG offset mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JIAPCHALLMF_CTOR_OFFSET UNITYSDK_OFFSET(0xC0F5E00)
#define JIAPCHALLMF_START_OFFSET UNITYSDK_OFFSET(0xC0F5300)
#define JIAPCHALLMF_STOP_OFFSET UNITYSDK_OFFSET(0xC0F5340)
#define JIAPCHALLMF_ALJIOCDBMKO_OFFSET UNITYSDK_OFFSET(0xC0F53C0)
#define JIAPCHALLMF_CAAKLAPKOJO_OFFSET UNITYSDK_OFFSET(0xC0F54F0)
#define JIAPCHALLMF_POINBCPKLLB_OFFSET UNITYSDK_OFFSET(0xC0F5590)
#define JIAPCHALLMF_JCFEOLCNCAF_OFFSET UNITYSDK_OFFSET(0xC0F5620)
#define JIAPCHALLMF_CKAMDKPBGDA_OFFSET UNITYSDK_OFFSET(0xC0F56D0)
#define JIAPCHALLMF_JCPKBCHOEGJ_OFFSET UNITYSDK_OFFSET(0xC0F5B50)
#define JIAPCHALLMF_OPBJDFIMEJN_OFFSET UNITYSDK_OFFSET(0xC0F5DC0)

namespace offsets {
struct JIAPCHALLMF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83909u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LHFKNEFGKEM = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC0F5E00u;
    static constexpr ::std::uintptr_t kRva_Start = 0xC0F5300u;
    static constexpr int kSlot_Start = 4;
    static constexpr ::std::uintptr_t kRva_Stop = 0xC0F5340u;
    static constexpr int kSlot_Stop = 5;
    static constexpr ::std::uintptr_t kRva_ALJIOCDBMKO = 0xC0F53C0u;
    static constexpr ::std::uintptr_t kRva_CAAKLAPKOJO = 0xC0F54F0u;
    static constexpr ::std::uintptr_t kRva_POINBCPKLLB = 0xC0F5590u;
    static constexpr ::std::uintptr_t kRva_JCFEOLCNCAF = 0xC0F5620u;
    static constexpr ::std::uintptr_t kRva_CKAMDKPBGDA = 0xC0F56D0u;
    static constexpr ::std::uintptr_t kRva_JCPKBCHOEGJ = 0xC0F5B50u;
    static constexpr ::std::uintptr_t kRva_OPBJDFIMEJN = 0xC0F5DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JIAPCHALLMF_TypeDefinitionIndex = 83909u;
#pragma pack(push, 1)
class JIAPCHALLMF : public ::Il2CppObject {
public:
    ::LMKBLDKPGFB* LHFKNEFGKEM; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC0F5E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAPCHALLMF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAPCHALLMF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xC0F5300u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAPCHALLMF_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAPCHALLMF_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Stop = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Stop { static constexpr ::std::uintptr_t rva = 0xC0F5340u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Stop"; using Fn = Fn_Stop; };
    ::System::Void Stop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAPCHALLMF_STOP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAPCHALLMF_STOP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Stop() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_ALJIOCDBMKO = ::System::Void (*)(void*, ::HGNAHHFBMMN*, const ::MethodInfo*);
    struct Hook_ALJIOCDBMKO { static constexpr ::std::uintptr_t rva = 0xC0F53C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJIOCDBMKO"; using Fn = Fn_ALJIOCDBMKO; };
    ::System::Void ALJIOCDBMKO(::HGNAHHFBMMN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAPCHALLMF_ALJIOCDBMKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HGNAHHFBMMN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAPCHALLMF_ALJIOCDBMKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CAAKLAPKOJO = ::System::Void (*)(void*, ::FFKHFDJFAGM*, const ::MethodInfo*);
    struct Hook_CAAKLAPKOJO { static constexpr ::std::uintptr_t rva = 0xC0F54F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CAAKLAPKOJO"; using Fn = Fn_CAAKLAPKOJO; };
    ::System::Void CAAKLAPKOJO(::FFKHFDJFAGM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAPCHALLMF_CAAKLAPKOJO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FFKHFDJFAGM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAPCHALLMF_CAAKLAPKOJO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_POINBCPKLLB = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_POINBCPKLLB { static constexpr ::std::uintptr_t rva = 0xC0F5590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POINBCPKLLB"; using Fn = Fn_POINBCPKLLB; };
    ::System::Void POINBCPKLLB(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAPCHALLMF_POINBCPKLLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAPCHALLMF_POINBCPKLLB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JCFEOLCNCAF = ::System::Void (*)(void*, ::IMAGFGIHLJC*, const ::MethodInfo*);
    struct Hook_JCFEOLCNCAF { static constexpr ::std::uintptr_t rva = 0xC0F5620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCFEOLCNCAF"; using Fn = Fn_JCFEOLCNCAF; };
    ::System::Void JCFEOLCNCAF(::IMAGFGIHLJC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAPCHALLMF_JCFEOLCNCAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IMAGFGIHLJC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAPCHALLMF_JCFEOLCNCAF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CKAMDKPBGDA = ::System::Void (*)(void*, ::EIFBMCGPNMG*, const ::MethodInfo*);
    struct Hook_CKAMDKPBGDA { static constexpr ::std::uintptr_t rva = 0xC0F56D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CKAMDKPBGDA"; using Fn = Fn_CKAMDKPBGDA; };
    ::System::Void CKAMDKPBGDA(::EIFBMCGPNMG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAPCHALLMF_CKAMDKPBGDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EIFBMCGPNMG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAPCHALLMF_CKAMDKPBGDA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JCPKBCHOEGJ = ::Il2CppList<::RPG::Client::PixAir::PixAirGameProgressNodeViewModel*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JCPKBCHOEGJ { static constexpr ::std::uintptr_t rva = 0xC0F5B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCPKBCHOEGJ"; using Fn = Fn_JCPKBCHOEGJ; };
    ::Il2CppList<::RPG::Client::PixAir::PixAirGameProgressNodeViewModel*>* JCPKBCHOEGJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAPCHALLMF_JCPKBCHOEGJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PixAir::PixAirGameProgressNodeViewModel*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAPCHALLMF_JCPKBCHOEGJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OPBJDFIMEJN = ::LMKBLDKPGFB* (*)(void*, const ::MethodInfo*);
    struct Hook_OPBJDFIMEJN { static constexpr ::std::uintptr_t rva = 0xC0F5DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPBJDFIMEJN"; using Fn = Fn_OPBJDFIMEJN; };
    ::LMKBLDKPGFB* OPBJDFIMEJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JIAPCHALLMF_OPBJDFIMEJN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LMKBLDKPGFB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JIAPCHALLMF_OPBJDFIMEJN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JIAPCHALLMF) == 0x18, "JIAPCHALLMF size mismatch");
static_assert(offsetof(JIAPCHALLMF, LHFKNEFGKEM) == 0x10, "JIAPCHALLMF.LHFKNEFGKEM offset mismatch");
UNITYSDK_DIAG_POP

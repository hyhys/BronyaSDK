#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOJMPOICNHO_CTOR_OFFSET UNITYSDK_OFFSET(0x175DFEE0)
#define GOJMPOICNHO_JDAGFHEPMHF_OFFSET UNITYSDK_OFFSET(0x175DF660)
#define GOJMPOICNHO_AMDPIDJKNBG_OFFSET UNITYSDK_OFFSET(0x175DF760)
#define GOJMPOICNHO_HABAHBOIONI_OFFSET UNITYSDK_OFFSET(0x175DF950)
#define GOJMPOICNHO_DKJHMCHNBDA_OFFSET UNITYSDK_OFFSET(0x175DFB40)
#define GOJMPOICNHO_MGCMFBKDGFL_OFFSET UNITYSDK_OFFSET(0x175DFCE0)
#define GOJMPOICNHO_PCMAKKCOAGA_OFFSET UNITYSDK_OFFSET(0x175DFE50)
#define GOJMPOICNHO_LMADEAPDHAB_OFFSET UNITYSDK_OFFSET(0x175DF7C0)
#define GOJMPOICNHO_BLJLCKNPGIN_OFFSET UNITYSDK_OFFSET(0x175DF9B0)
#define GOJMPOICNHO_HPFCAMKCJLE_OFFSET UNITYSDK_OFFSET(0x175DFEA0)

namespace offsets {
struct GOJMPOICNHO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85455u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FGJMGOEGFHG = 0x10u;
    static constexpr ::std::size_t kField_DLAMGCFOHIK = 0x14u;
    static constexpr ::std::size_t kField_AJNAFFADNMO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175DFEE0u;
    static constexpr ::std::uintptr_t kRva_JDAGFHEPMHF = 0x175DF660u;
    static constexpr int kSlot_JDAGFHEPMHF = 4;
    static constexpr ::std::uintptr_t kRva_AMDPIDJKNBG = 0x175DF760u;
    static constexpr int kSlot_AMDPIDJKNBG = 5;
    static constexpr ::std::uintptr_t kRva_HABAHBOIONI = 0x175DF950u;
    static constexpr int kSlot_HABAHBOIONI = 6;
    static constexpr ::std::uintptr_t kRva_DKJHMCHNBDA = 0x175DFB40u;
    static constexpr int kSlot_DKJHMCHNBDA = 8;
    static constexpr ::std::uintptr_t kRva_MGCMFBKDGFL = 0x175DFCE0u;
    static constexpr int kSlot_MGCMFBKDGFL = 9;
    static constexpr ::std::uintptr_t kRva_PCMAKKCOAGA = 0x175DFE50u;
    static constexpr ::std::uintptr_t kRva_LMADEAPDHAB = 0x175DF7C0u;
    static constexpr ::std::uintptr_t kRva_BLJLCKNPGIN = 0x175DF9B0u;
    static constexpr ::std::uintptr_t kRva_HPFCAMKCJLE = 0x175DFEA0u;
    static constexpr int kSlot_HPFCAMKCJLE = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOJMPOICNHO_TypeDefinitionIndex = 85455u;
#pragma pack(push, 1)
class GOJMPOICNHO : public ::Il2CppObject {
public:
    ::System::UInt32 FGJMGOEGFHG; // 0x10
    ::System::Boolean DLAMGCFOHIK; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::Int32 AJNAFFADNMO; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175DFEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOJMPOICNHO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOJMPOICNHO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JDAGFHEPMHF = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_JDAGFHEPMHF { static constexpr ::std::uintptr_t rva = 0x175DF660u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JDAGFHEPMHF"; using Fn = Fn_JDAGFHEPMHF; };
    ::System::Void JDAGFHEPMHF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOJMPOICNHO_JDAGFHEPMHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOJMPOICNHO_JDAGFHEPMHF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JDAGFHEPMHF(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_AMDPIDJKNBG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AMDPIDJKNBG { static constexpr ::std::uintptr_t rva = 0x175DF760u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AMDPIDJKNBG"; using Fn = Fn_AMDPIDJKNBG; };
    ::System::Void AMDPIDJKNBG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOJMPOICNHO_AMDPIDJKNBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOJMPOICNHO_AMDPIDJKNBG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AMDPIDJKNBG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_HABAHBOIONI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HABAHBOIONI { static constexpr ::std::uintptr_t rva = 0x175DF950u; static constexpr int slot = 6; static constexpr ::std::string_view name = "HABAHBOIONI"; using Fn = Fn_HABAHBOIONI; };
    ::System::Void HABAHBOIONI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOJMPOICNHO_HABAHBOIONI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOJMPOICNHO_HABAHBOIONI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HABAHBOIONI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DKJHMCHNBDA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DKJHMCHNBDA { static constexpr ::std::uintptr_t rva = 0x175DFB40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DKJHMCHNBDA"; using Fn = Fn_DKJHMCHNBDA; };
    ::System::Void DKJHMCHNBDA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOJMPOICNHO_DKJHMCHNBDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOJMPOICNHO_DKJHMCHNBDA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DKJHMCHNBDA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_MGCMFBKDGFL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGCMFBKDGFL { static constexpr ::std::uintptr_t rva = 0x175DFCE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "MGCMFBKDGFL"; using Fn = Fn_MGCMFBKDGFL; };
    ::System::Void MGCMFBKDGFL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOJMPOICNHO_MGCMFBKDGFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOJMPOICNHO_MGCMFBKDGFL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGCMFBKDGFL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_PCMAKKCOAGA = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PCMAKKCOAGA { static constexpr ::std::uintptr_t rva = 0x175DFE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCMAKKCOAGA"; using Fn = Fn_PCMAKKCOAGA; };
    ::System::Void PCMAKKCOAGA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOJMPOICNHO_PCMAKKCOAGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOJMPOICNHO_PCMAKKCOAGA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LMADEAPDHAB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LMADEAPDHAB { static constexpr ::std::uintptr_t rva = 0x175DF7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMADEAPDHAB"; using Fn = Fn_LMADEAPDHAB; };
    ::System::Void LMADEAPDHAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOJMPOICNHO_LMADEAPDHAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOJMPOICNHO_LMADEAPDHAB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BLJLCKNPGIN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BLJLCKNPGIN { static constexpr ::std::uintptr_t rva = 0x175DF9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLJLCKNPGIN"; using Fn = Fn_BLJLCKNPGIN; };
    ::System::Void BLJLCKNPGIN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOJMPOICNHO_BLJLCKNPGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOJMPOICNHO_BLJLCKNPGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPFCAMKCJLE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HPFCAMKCJLE { static constexpr ::std::uintptr_t rva = 0x175DFEA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HPFCAMKCJLE"; using Fn = Fn_HPFCAMKCJLE; };
    ::System::Boolean HPFCAMKCJLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOJMPOICNHO_HPFCAMKCJLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOJMPOICNHO_HPFCAMKCJLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HPFCAMKCJLE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOJMPOICNHO) == 0x20, "GOJMPOICNHO size mismatch");
static_assert(offsetof(GOJMPOICNHO, FGJMGOEGFHG) == 0x10, "GOJMPOICNHO.FGJMGOEGFHG offset mismatch");
static_assert(offsetof(GOJMPOICNHO, DLAMGCFOHIK) == 0x14, "GOJMPOICNHO.DLAMGCFOHIK offset mismatch");
static_assert(offsetof(GOJMPOICNHO, AJNAFFADNMO) == 0x18, "GOJMPOICNHO.AJNAFFADNMO offset mismatch");
UNITYSDK_DIAG_POP

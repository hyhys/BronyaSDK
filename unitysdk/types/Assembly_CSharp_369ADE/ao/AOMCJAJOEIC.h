#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AOMCJAJOEIC_CTOR_OFFSET UNITYSDK_OFFSET(0x173AB480)
#define AOMCJAJOEIC_DEBNDBPNNEC_OFFSET UNITYSDK_OFFSET(0x173AAB90)
#define AOMCJAJOEIC_KJABBNPOHCF_OFFSET UNITYSDK_OFFSET(0x173AAC80)
#define AOMCJAJOEIC_KAGGMAIBEIF_OFFSET UNITYSDK_OFFSET(0x173AAD10)
#define AOMCJAJOEIC_FIHHGHOOMHF_OFFSET UNITYSDK_OFFSET(0x173AB130)
#define AOMCJAJOEIC_HEFMKBEGAJG_OFFSET UNITYSDK_OFFSET(0x173AAF90)
#define AOMCJAJOEIC_ODIBMAEBMBD_OFFSET UNITYSDK_OFFSET(0x173AAFD0)
#define AOMCJAJOEIC_HKCJPOIFBPO_OFFSET UNITYSDK_OFFSET(0x173AB3D0)
#define AOMCJAJOEIC_HKCJPOIFBPO_OFFSET_2 UNITYSDK_OFFSET(0x173AB080)

namespace offsets {
struct AOMCJAJOEIC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74363u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173AB480u;
    static constexpr ::std::uintptr_t kRva_DEBNDBPNNEC = 0x173AAB90u;
    static constexpr int kSlot_DEBNDBPNNEC = 4;
    static constexpr ::std::uintptr_t kRva_KJABBNPOHCF = 0x173AAC80u;
    static constexpr int kSlot_KJABBNPOHCF = 5;
    static constexpr ::std::uintptr_t kRva_KAGGMAIBEIF = 0x173AAD10u;
    static constexpr int kSlot_KAGGMAIBEIF = 6;
    static constexpr ::std::uintptr_t kRva_FIHHGHOOMHF = 0x173AB130u;
    static constexpr int kSlot_FIHHGHOOMHF = 7;
    static constexpr ::std::uintptr_t kRva_HEFMKBEGAJG = 0x173AAF90u;
    static constexpr ::std::uintptr_t kRva_ODIBMAEBMBD = 0x173AAFD0u;
    static constexpr ::std::uintptr_t kRva_HKCJPOIFBPO = 0x173AB3D0u;
    static constexpr ::std::uintptr_t kRva_HKCJPOIFBPO_2 = 0x173AB080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AOMCJAJOEIC_TypeDefinitionIndex = 74363u;
#pragma pack(push, 1)
class AOMCJAJOEIC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173AB480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOMCJAJOEIC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOMCJAJOEIC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DEBNDBPNNEC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DEBNDBPNNEC { static constexpr ::std::uintptr_t rva = 0x173AAB90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DEBNDBPNNEC"; using Fn = Fn_DEBNDBPNNEC; };
    ::System::Void DEBNDBPNNEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOMCJAJOEIC_DEBNDBPNNEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOMCJAJOEIC_DEBNDBPNNEC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DEBNDBPNNEC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_KJABBNPOHCF = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_KJABBNPOHCF { static constexpr ::std::uintptr_t rva = 0x173AAC80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KJABBNPOHCF"; using Fn = Fn_KJABBNPOHCF; };
    ::System::String* KJABBNPOHCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOMCJAJOEIC_KJABBNPOHCF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOMCJAJOEIC_KJABBNPOHCF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_KJABBNPOHCF() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KAGGMAIBEIF = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_KAGGMAIBEIF { static constexpr ::std::uintptr_t rva = 0x173AAD10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KAGGMAIBEIF"; using Fn = Fn_KAGGMAIBEIF; };
    ::System::Void KAGGMAIBEIF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOMCJAJOEIC_KAGGMAIBEIF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOMCJAJOEIC_KAGGMAIBEIF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KAGGMAIBEIF(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_FIHHGHOOMHF = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FIHHGHOOMHF { static constexpr ::std::uintptr_t rva = 0x173AB130u; static constexpr int slot = 7; static constexpr ::std::string_view name = "FIHHGHOOMHF"; using Fn = Fn_FIHHGHOOMHF; };
    ::System::Void FIHHGHOOMHF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOMCJAJOEIC_FIHHGHOOMHF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOMCJAJOEIC_FIHHGHOOMHF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_FIHHGHOOMHF(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_HEFMKBEGAJG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HEFMKBEGAJG { static constexpr ::std::uintptr_t rva = 0x173AAF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEFMKBEGAJG"; using Fn = Fn_HEFMKBEGAJG; };
    ::System::Boolean HEFMKBEGAJG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOMCJAJOEIC_HEFMKBEGAJG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOMCJAJOEIC_HEFMKBEGAJG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ODIBMAEBMBD = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ODIBMAEBMBD { static constexpr ::std::uintptr_t rva = 0x173AAFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ODIBMAEBMBD"; using Fn = Fn_ODIBMAEBMBD; };
    ::System::Void ODIBMAEBMBD(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOMCJAJOEIC_ODIBMAEBMBD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOMCJAJOEIC_ODIBMAEBMBD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HKCJPOIFBPO = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_HKCJPOIFBPO { static constexpr ::std::uintptr_t rva = 0x173AB3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKCJPOIFBPO"; using Fn = Fn_HKCJPOIFBPO; };
    ::System::Void HKCJPOIFBPO(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOMCJAJOEIC_HKCJPOIFBPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOMCJAJOEIC_HKCJPOIFBPO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HKCJPOIFBPO_2 = ::System::Void (*)(void*, ::System::String*, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_HKCJPOIFBPO_2 { static constexpr ::std::uintptr_t rva = 0x173AB080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKCJPOIFBPO"; using Fn = Fn_HKCJPOIFBPO_2; };
    ::System::Void HKCJPOIFBPO_2(::System::String* a1, ::Il2CppList<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AOMCJAJOEIC_HKCJPOIFBPO_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppList<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AOMCJAJOEIC_HKCJPOIFBPO_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AOMCJAJOEIC) == 0x10, "AOMCJAJOEIC size mismatch");
UNITYSDK_DIAG_POP

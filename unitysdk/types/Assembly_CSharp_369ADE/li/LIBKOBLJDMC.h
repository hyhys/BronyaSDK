#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LIBKOBLJDMC_CTOR_OFFSET UNITYSDK_OFFSET(0xC6B95D0)
#define LIBKOBLJDMC_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0xC6B96E0)
#define LIBKOBLJDMC_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC6B99E0)
#define LIBKOBLJDMC_LDFHEEOGHPE_OFFSET UNITYSDK_OFFSET(0xC6B9A40)
#define LIBKOBLJDMC_BMLNJHOEMHK_OFFSET UNITYSDK_OFFSET(0xC6B9B60)
#define LIBKOBLJDMC_EAOCMDPLDHA_OFFSET UNITYSDK_OFFSET(0xC6B9DA0)
#define LIBKOBLJDMC_EKAOPNJPPBD_OFFSET UNITYSDK_OFFSET(0xC6B9F70)

namespace offsets {
struct LIBKOBLJDMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83288u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ILLOMKAHNNH = 0x10u;
    static constexpr ::std::size_t kField_KGBKLAPGFMN = 0x18u;
    static constexpr ::std::size_t kField_CCHAAKOLCFL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6B95D0u;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0xC6B96E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC6B99E0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_LDFHEEOGHPE = 0xC6B9A40u;
    static constexpr ::std::uintptr_t kRva_BMLNJHOEMHK = 0xC6B9B60u;
    static constexpr ::std::uintptr_t kRva_EAOCMDPLDHA = 0xC6B9DA0u;
    static constexpr ::std::uintptr_t kRva_EKAOPNJPPBD = 0xC6B9F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LIBKOBLJDMC_TypeDefinitionIndex = 83288u;
#pragma pack(push, 1)
class LIBKOBLJDMC : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::Prop::JigsawItemData*>*>* ILLOMKAHNNH; // 0x10
    ::Il2CppList<::RPG::Client::Prop::JigsawItemData*>* KGBKLAPGFMN; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::RPG::Client::Prop::JigsawItemData*>*>* CCHAAKOLCFL; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6B95D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIBKOBLJDMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIBKOBLJDMC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0xC6B96E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIBKOBLJDMC_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIBKOBLJDMC_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC6B99E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIBKOBLJDMC_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIBKOBLJDMC_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LDFHEEOGHPE = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::RPG::Client::Prop::JigsawItemData*>*, const ::MethodInfo*);
    struct Hook_LDFHEEOGHPE { static constexpr ::std::uintptr_t rva = 0xC6B9A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDFHEEOGHPE"; using Fn = Fn_LDFHEEOGHPE; };
    ::System::Void LDFHEEOGHPE(::System::UInt32 a1, ::Il2CppList<::RPG::Client::Prop::JigsawItemData*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIBKOBLJDMC_LDFHEEOGHPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppList<::RPG::Client::Prop::JigsawItemData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIBKOBLJDMC_LDFHEEOGHPE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BMLNJHOEMHK = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::Prop::JigsawItemData*, const ::MethodInfo*);
    struct Hook_BMLNJHOEMHK { static constexpr ::std::uintptr_t rva = 0xC6B9B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMLNJHOEMHK"; using Fn = Fn_BMLNJHOEMHK; };
    ::System::Void BMLNJHOEMHK(::System::UInt32 a1, ::RPG::Client::Prop::JigsawItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIBKOBLJDMC_BMLNJHOEMHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::Prop::JigsawItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIBKOBLJDMC_BMLNJHOEMHK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EAOCMDPLDHA = ::Il2CppArray<::RPG::Client::Prop::JigsawItemData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EAOCMDPLDHA { static constexpr ::std::uintptr_t rva = 0xC6B9DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAOCMDPLDHA"; using Fn = Fn_EAOCMDPLDHA; };
    ::Il2CppArray<::RPG::Client::Prop::JigsawItemData*>* EAOCMDPLDHA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIBKOBLJDMC_EAOCMDPLDHA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::Prop::JigsawItemData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIBKOBLJDMC_EAOCMDPLDHA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EKAOPNJPPBD = ::Il2CppArray<::RPG::Client::Prop::JigsawItemData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_EKAOPNJPPBD { static constexpr ::std::uintptr_t rva = 0xC6B9F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKAOPNJPPBD"; using Fn = Fn_EKAOPNJPPBD; };
    ::Il2CppArray<::RPG::Client::Prop::JigsawItemData*>* EKAOPNJPPBD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIBKOBLJDMC_EKAOPNJPPBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::Prop::JigsawItemData*>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIBKOBLJDMC_EKAOPNJPPBD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LIBKOBLJDMC) == 0x28, "LIBKOBLJDMC size mismatch");
static_assert(offsetof(LIBKOBLJDMC, ILLOMKAHNNH) == 0x10, "LIBKOBLJDMC.ILLOMKAHNNH offset mismatch");
static_assert(offsetof(LIBKOBLJDMC, KGBKLAPGFMN) == 0x18, "LIBKOBLJDMC.KGBKLAPGFMN offset mismatch");
static_assert(offsetof(LIBKOBLJDMC, CCHAAKOLCFL) == 0x20, "LIBKOBLJDMC.CCHAAKOLCFL offset mismatch");
UNITYSDK_DIAG_POP

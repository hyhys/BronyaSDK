#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BMLCCKIPGKK_CTOR_OFFSET UNITYSDK_OFFSET(0xCE286C0)
#define BMLCCKIPGKK_EXECUTE_OFFSET UNITYSDK_OFFSET(0xCE28790)
#define BMLCCKIPGKK_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xCE28AD0)
#define BMLCCKIPGKK_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xCE28BE0)
#define BMLCCKIPGKK_BBAMILMLIKP_OFFSET UNITYSDK_OFFSET(0xCE28820)
#define BMLCCKIPGKK_AMCBFNCIJKK_OFFSET UNITYSDK_OFFSET(0xCE28A60)
#define BMLCCKIPGKK_JGANPEBALDF_OFFSET UNITYSDK_OFFSET(0xCE28E30)
#define BMLCCKIPGKK_BLBAIFAHDNB_OFFSET UNITYSDK_OFFSET(0xCE28CF0)
#define BMLCCKIPGKK_BADJCIBELAP_OFFSET UNITYSDK_OFFSET(0xCE28EE0)

namespace offsets {
struct BMLCCKIPGKK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80507u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x18u;
    static constexpr ::std::size_t kField_FABFIHPINPL = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCE286C0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xCE28790u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xCE28AD0u;
    static constexpr int kSlot_Initialize = 5;
    static constexpr ::std::uintptr_t kRva_TearDown = 0xCE28BE0u;
    static constexpr int kSlot_TearDown = 6;
    static constexpr ::std::uintptr_t kRva_BBAMILMLIKP = 0xCE28820u;
    static constexpr ::std::uintptr_t kRva_AMCBFNCIJKK = 0xCE28A60u;
    static constexpr ::std::uintptr_t kRva_JGANPEBALDF = 0xCE28E30u;
    static constexpr ::std::uintptr_t kRva_BLBAIFAHDNB = 0xCE28CF0u;
    static constexpr ::std::uintptr_t kRva_BADJCIBELAP = 0xCE28EE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMLCCKIPGKK_TypeDefinitionIndex = 80507u;
#pragma pack(push, 1)
class BMLCCKIPGKK : public ::Il2CppObject {
public:
    ::PEEDLCHFAFL* PDENFEFCAGN; // 0x10
    ::NDDFLGNNMDK* FKINCGODJEP; // 0x18
    ::System::UInt64 FABFIHPINPL; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCE286C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NDDFLGNNMDK* a1, ::PEEDLCHFAFL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMLCCKIPGKK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NDDFLGNNMDK*, ::PEEDLCHFAFL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMLCCKIPGKK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xCE28790u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMLCCKIPGKK_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMLCCKIPGKK_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xCE28AD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMLCCKIPGKK_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMLCCKIPGKK_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0xCE28BE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMLCCKIPGKK_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMLCCKIPGKK_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BBAMILMLIKP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BBAMILMLIKP { static constexpr ::std::uintptr_t rva = 0xCE28820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBAMILMLIKP"; using Fn = Fn_BBAMILMLIKP; };
    ::System::Void BBAMILMLIKP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMLCCKIPGKK_BBAMILMLIKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMLCCKIPGKK_BBAMILMLIKP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AMCBFNCIJKK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AMCBFNCIJKK { static constexpr ::std::uintptr_t rva = 0xCE28A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMCBFNCIJKK"; using Fn = Fn_AMCBFNCIJKK; };
    ::System::Void AMCBFNCIJKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMLCCKIPGKK_AMCBFNCIJKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMLCCKIPGKK_AMCBFNCIJKK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JGANPEBALDF = ::System::Boolean (*)(void*, ::RPG::Client::ChenLingGameBoy::ChenLingGameBoyPuzzleData*, const ::MethodInfo*);
    struct Hook_JGANPEBALDF { static constexpr ::std::uintptr_t rva = 0xCE28E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGANPEBALDF"; using Fn = Fn_JGANPEBALDF; };
    ::System::Boolean JGANPEBALDF(::RPG::Client::ChenLingGameBoy::ChenLingGameBoyPuzzleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMLCCKIPGKK_JGANPEBALDF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ChenLingGameBoy::ChenLingGameBoyPuzzleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMLCCKIPGKK_JGANPEBALDF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BLBAIFAHDNB = ::RPG::Client::ChenLingGameBoy::ChenLingGameBoyPuzzleData* (*)(void*, const ::MethodInfo*);
    struct Hook_BLBAIFAHDNB { static constexpr ::std::uintptr_t rva = 0xCE28CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLBAIFAHDNB"; using Fn = Fn_BLBAIFAHDNB; };
    ::RPG::Client::ChenLingGameBoy::ChenLingGameBoyPuzzleData* BLBAIFAHDNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMLCCKIPGKK_BLBAIFAHDNB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingGameBoy::ChenLingGameBoyPuzzleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMLCCKIPGKK_BLBAIFAHDNB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BADJCIBELAP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BADJCIBELAP { static constexpr ::std::uintptr_t rva = 0xCE28EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BADJCIBELAP"; using Fn = Fn_BADJCIBELAP; };
    ::System::Void BADJCIBELAP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMLCCKIPGKK_BADJCIBELAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMLCCKIPGKK_BADJCIBELAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMLCCKIPGKK) == 0x28, "BMLCCKIPGKK size mismatch");
static_assert(offsetof(BMLCCKIPGKK, PDENFEFCAGN) == 0x10, "BMLCCKIPGKK.PDENFEFCAGN offset mismatch");
static_assert(offsetof(BMLCCKIPGKK, FKINCGODJEP) == 0x18, "BMLCCKIPGKK.FKINCGODJEP offset mismatch");
static_assert(offsetof(BMLCCKIPGKK, FABFIHPINPL) == 0x20, "BMLCCKIPGKK.FABFIHPINPL offset mismatch");
UNITYSDK_DIAG_POP

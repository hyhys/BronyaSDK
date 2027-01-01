#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DHMOJBAIFJO_CTOR_OFFSET UNITYSDK_OFFSET(0x109D1A50)
#define DHMOJBAIFJO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x109D1A60)
#define DHMOJBAIFJO_CNFDAHGLJBM_OFFSET UNITYSDK_OFFSET(0x109D1BF0)
#define DHMOJBAIFJO_MHOCLAENKBF_OFFSET UNITYSDK_OFFSET(0x109D1AB0)
#define DHMOJBAIFJO_OKEGKAKBPCL_OFFSET UNITYSDK_OFFSET(0x109D1D90)

namespace offsets {
struct DHMOJBAIFJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63374u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DEDGHKACMMG = 0x10u;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x18u;
    static constexpr ::std::size_t kField_MPKAFEJFNKN = 0x20u;
    static constexpr ::std::size_t kField_MHEAIOMEGCA = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x109D1A50u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x109D1A60u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_CNFDAHGLJBM = 0x109D1BF0u;
    static constexpr ::std::uintptr_t kRva_MHOCLAENKBF = 0x109D1AB0u;
    static constexpr ::std::uintptr_t kRva_OKEGKAKBPCL = 0x109D1D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DHMOJBAIFJO_TypeDefinitionIndex = 63374u;
#pragma pack(push, 1)
class DHMOJBAIFJO : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* DEDGHKACMMG; // 0x10
    ::RPG::GameCore::GameEntity* CFKHNPGEAJA; // 0x18
    ::KFELGAIGHAP* MPKAFEJFNKN; // 0x20
    ::System::Boolean MHEAIOMEGCA; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x109D1A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHMOJBAIFJO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHMOJBAIFJO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x109D1A60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHMOJBAIFJO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHMOJBAIFJO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_CNFDAHGLJBM = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*);
    struct Hook_CNFDAHGLJBM { static constexpr ::std::uintptr_t rva = 0x109D1BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CNFDAHGLJBM"; using Fn = Fn_CNFDAHGLJBM; };
    ::System::Void CNFDAHGLJBM(::RPG::GameCore::TaskContext* a1, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHMOJBAIFJO_CNFDAHGLJBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHMOJBAIFJO_CNFDAHGLJBM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MHOCLAENKBF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHOCLAENKBF { static constexpr ::std::uintptr_t rva = 0x109D1AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHOCLAENKBF"; using Fn = Fn_MHOCLAENKBF; };
    ::System::Void MHOCLAENKBF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHMOJBAIFJO_MHOCLAENKBF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHMOJBAIFJO_MHOCLAENKBF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OKEGKAKBPCL = ::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*);
    struct Hook_OKEGKAKBPCL { static constexpr ::std::uintptr_t rva = 0x109D1D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKEGKAKBPCL"; using Fn = Fn_OKEGKAKBPCL; };
    ::System::Void OKEGKAKBPCL(::EKFMIDBJDIA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DHMOJBAIFJO_OKEGKAKBPCL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EKFMIDBJDIA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DHMOJBAIFJO_OKEGKAKBPCL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DHMOJBAIFJO) == 0x30, "DHMOJBAIFJO size mismatch");
static_assert(offsetof(DHMOJBAIFJO, DEDGHKACMMG) == 0x10, "DHMOJBAIFJO.DEDGHKACMMG offset mismatch");
static_assert(offsetof(DHMOJBAIFJO, CFKHNPGEAJA) == 0x18, "DHMOJBAIFJO.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(DHMOJBAIFJO, MPKAFEJFNKN) == 0x20, "DHMOJBAIFJO.MPKAFEJFNKN offset mismatch");
static_assert(offsetof(DHMOJBAIFJO, MHEAIOMEGCA) == 0x28, "DHMOJBAIFJO.MHEAIOMEGCA offset mismatch");
UNITYSDK_DIAG_POP

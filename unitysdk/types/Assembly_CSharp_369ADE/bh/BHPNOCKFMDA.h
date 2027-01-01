#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BHPNOCKFMDA_CTOR_OFFSET UNITYSDK_OFFSET(0xC53DF80)
#define BHPNOCKFMDA_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC53E2C0)
#define BHPNOCKFMDA_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC53E300)
#define BHPNOCKFMDA_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xC53E520)
#define BHPNOCKFMDA_GPACOODFGAH_OFFSET UNITYSDK_OFFSET(0xC53E680)

namespace offsets {
struct BHPNOCKFMDA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82094u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LAKFMBIIAAK = 0x10u;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x18u;
    static constexpr ::std::size_t kField_MBBMBOMFIGF = 0x20u;
    static constexpr ::std::size_t kField_IAGMNMEJPMN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC53DF80u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xC53E2C0u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC53E300u;
    static constexpr int kSlot_Execute = 5;
    static constexpr ::std::uintptr_t kRva_TearDown = 0xC53E520u;
    static constexpr int kSlot_TearDown = 6;
    static constexpr ::std::uintptr_t kRva_GPACOODFGAH = 0xC53E680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BHPNOCKFMDA_TypeDefinitionIndex = 82094u;
#pragma pack(push, 1)
class BHPNOCKFMDA : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* LAKFMBIIAAK; // 0x10
    ::OAIPJANPCEK* PDENFEFCAGN; // 0x18
    ::Il2CppObject* MBBMBOMFIGF; // 0x20
    ::System::UInt32 IAGMNMEJPMN; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OAIPJANPCEK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC53DF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OAIPJANPCEK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPNOCKFMDA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OAIPJANPCEK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPNOCKFMDA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xC53E2C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPNOCKFMDA_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPNOCKFMDA_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC53E300u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPNOCKFMDA_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPNOCKFMDA_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0xC53E520u; static constexpr int slot = 6; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPNOCKFMDA_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPNOCKFMDA_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GPACOODFGAH = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GPACOODFGAH { static constexpr ::std::uintptr_t rva = 0xC53E680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPACOODFGAH"; using Fn = Fn_GPACOODFGAH; };
    ::System::Void GPACOODFGAH(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BHPNOCKFMDA_GPACOODFGAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BHPNOCKFMDA_GPACOODFGAH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BHPNOCKFMDA) == 0x30, "BHPNOCKFMDA size mismatch");
static_assert(offsetof(BHPNOCKFMDA, LAKFMBIIAAK) == 0x10, "BHPNOCKFMDA.LAKFMBIIAAK offset mismatch");
static_assert(offsetof(BHPNOCKFMDA, PDENFEFCAGN) == 0x18, "BHPNOCKFMDA.PDENFEFCAGN offset mismatch");
static_assert(offsetof(BHPNOCKFMDA, MBBMBOMFIGF) == 0x20, "BHPNOCKFMDA.MBBMBOMFIGF offset mismatch");
static_assert(offsetof(BHPNOCKFMDA, IAGMNMEJPMN) == 0x28, "BHPNOCKFMDA.IAGMNMEJPMN offset mismatch");
UNITYSDK_DIAG_POP

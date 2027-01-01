#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CHGBGINJDEI_CTOR_OFFSET UNITYSDK_OFFSET(0xE29D820)
#define CHGBGINJDEI_BBLMMNLCMGM_OFFSET UNITYSDK_OFFSET(0xE29D830)
#define CHGBGINJDEI_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xE29D930)
#define CHGBGINJDEI_TEARDOWN_OFFSET UNITYSDK_OFFSET(0xE29DDD0)
#define CHGBGINJDEI_JCOIGCGPMDJ_OFFSET UNITYSDK_OFFSET(0xE29DF00)

namespace offsets {
struct CHGBGINJDEI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80391u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_AJICFFBAAKJ = 0x18u;
    static constexpr ::std::size_t kField_FKINCGODJEP = 0x20u;
    static constexpr ::std::size_t kField_MHLHNOLKFNE = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE29D820u;
    static constexpr ::std::uintptr_t kRva_BBLMMNLCMGM = 0xE29D830u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xE29D930u;
    static constexpr int kSlot_Initialize = 4;
    static constexpr ::std::uintptr_t kRva_TearDown = 0xE29DDD0u;
    static constexpr int kSlot_TearDown = 5;
    static constexpr ::std::uintptr_t kRva_JCOIGCGPMDJ = 0xE29DF00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHGBGINJDEI_TypeDefinitionIndex = 80391u;
#pragma pack(push, 1)
class CHGBGINJDEI : public ::Il2CppObject {
public:
    ::MNCOPNHONHO* PDENFEFCAGN; // 0x10
    ::RPG::Client::LittleGame::FourRotateVoxel::FourRotateVoxelRuntimeInspector* AJICFFBAAKJ; // 0x18
    ::BABNOKHOBCF* FKINCGODJEP; // 0x20
    ::System::Boolean MHLHNOLKFNE; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE29D820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::BABNOKHOBCF* a1, ::MNCOPNHONHO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHGBGINJDEI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BABNOKHOBCF*, ::MNCOPNHONHO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHGBGINJDEI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BBLMMNLCMGM = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BBLMMNLCMGM { static constexpr ::std::uintptr_t rva = 0xE29D830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBLMMNLCMGM"; using Fn = Fn_BBLMMNLCMGM; };
    ::System::Boolean BBLMMNLCMGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHGBGINJDEI_BBLMMNLCMGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHGBGINJDEI_BBLMMNLCMGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xE29D930u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHGBGINJDEI_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHGBGINJDEI_INITIALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TearDown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TearDown { static constexpr ::std::uintptr_t rva = 0xE29DDD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TearDown"; using Fn = Fn_TearDown; };
    ::System::Void TearDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHGBGINJDEI_TEARDOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHGBGINJDEI_TEARDOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TearDown() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JCOIGCGPMDJ = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JCOIGCGPMDJ { static constexpr ::std::uintptr_t rva = 0xE29DF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCOIGCGPMDJ"; using Fn = Fn_JCOIGCGPMDJ; };
    ::System::Void JCOIGCGPMDJ(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHGBGINJDEI_JCOIGCGPMDJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHGBGINJDEI_JCOIGCGPMDJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHGBGINJDEI) == 0x30, "CHGBGINJDEI size mismatch");
static_assert(offsetof(CHGBGINJDEI, PDENFEFCAGN) == 0x10, "CHGBGINJDEI.PDENFEFCAGN offset mismatch");
static_assert(offsetof(CHGBGINJDEI, AJICFFBAAKJ) == 0x18, "CHGBGINJDEI.AJICFFBAAKJ offset mismatch");
static_assert(offsetof(CHGBGINJDEI, FKINCGODJEP) == 0x20, "CHGBGINJDEI.FKINCGODJEP offset mismatch");
static_assert(offsetof(CHGBGINJDEI, MHLHNOLKFNE) == 0x28, "CHGBGINJDEI.MHLHNOLKFNE offset mismatch");
UNITYSDK_DIAG_POP

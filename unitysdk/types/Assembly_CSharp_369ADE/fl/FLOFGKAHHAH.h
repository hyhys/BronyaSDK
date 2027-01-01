#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kn/KNFCEJEJINK.h"

#define FLOFGKAHHAH_CTOR_OFFSET UNITYSDK_OFFSET(0x172A54C0)
#define FLOFGKAHHAH_MGFLFCHMGPA_OFFSET UNITYSDK_OFFSET(0x172A54D0)
#define FLOFGKAHHAH_ILPNOLKOIAF_OFFSET UNITYSDK_OFFSET(0x172A5540)
#define FLOFGKAHHAH_BOFGKFBPIOD_OFFSET UNITYSDK_OFFSET(0x172A5860)
#define FLOFGKAHHAH_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x172A5A70)

namespace offsets {
struct FLOFGKAHHAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82904u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MKKLHFCCCNF = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172A54C0u;
    static constexpr ::std::uintptr_t kRva_MGFLFCHMGPA = 0x172A54D0u;
    static constexpr int kSlot_MGFLFCHMGPA = 7;
    static constexpr ::std::uintptr_t kRva_ILPNOLKOIAF = 0x172A5540u;
    static constexpr ::std::uintptr_t kRva_BOFGKFBPIOD = 0x172A5860u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x172A5A70u;
    static constexpr int kSlot_JLANKNHFKCN = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLOFGKAHHAH_TypeDefinitionIndex = 82904u;
#pragma pack(push, 1)
class FLOFGKAHHAH : public ::KNFCEJEJINK {
public:
    ::NCPHGMEMAPP* MKKLHFCCCNF; // 0x18
    ::DLECIKAMKEG* EEFMDEHLLFI; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::NCPHGMEMAPP*, ::DLECIKAMKEG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172A54C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::NCPHGMEMAPP* a1, ::DLECIKAMKEG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOFGKAHHAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NCPHGMEMAPP*, ::DLECIKAMKEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOFGKAHHAH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MGFLFCHMGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MGFLFCHMGPA { static constexpr ::std::uintptr_t rva = 0x172A54D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "MGFLFCHMGPA"; using Fn = Fn_MGFLFCHMGPA; };
    ::System::Void MGFLFCHMGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOFGKAHHAH_MGFLFCHMGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOFGKAHHAH_MGFLFCHMGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MGFLFCHMGPA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_ILPNOLKOIAF = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>*, const ::MethodInfo*);
    struct Hook_ILPNOLKOIAF { static constexpr ::std::uintptr_t rva = 0x172A5540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILPNOLKOIAF"; using Fn = Fn_ILPNOLKOIAF; };
    ::System::Void ILPNOLKOIAF(::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOFGKAHHAH_ILPNOLKOIAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelChimeraCache*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOFGKAHHAH_ILPNOLKOIAF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BOFGKFBPIOD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BOFGKFBPIOD { static constexpr ::std::uintptr_t rva = 0x172A5860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOFGKFBPIOD"; using Fn = Fn_BOFGKFBPIOD; };
    ::System::Void BOFGKFBPIOD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOFGKAHHAH_BOFGKFBPIOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOFGKAHHAH_BOFGKFBPIOD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x172A5A70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLOFGKAHHAH_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLOFGKAHHAH_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLOFGKAHHAH) == 0x28, "FLOFGKAHHAH size mismatch");
static_assert(offsetof(FLOFGKAHHAH, MKKLHFCCCNF) == 0x18, "FLOFGKAHHAH.MKKLHFCCCNF offset mismatch");
static_assert(offsetof(FLOFGKAHHAH, EEFMDEHLLFI) == 0x20, "FLOFGKAHHAH.EEFMDEHLLFI offset mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ld/LDIHJENNBEE.h"

#define GEDEFLBBAOA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5FF710)
#define GEDEFLBBAOA_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1E5FF1D0)
#define GEDEFLBBAOA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E5FF320)
#define GEDEFLBBAOA_MEFDOMKEHFD_OFFSET UNITYSDK_OFFSET(0x1E5FF430)

namespace offsets {
struct GEDEFLBBAOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38709u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GKJJANMBBHK = 0x10u;
    static constexpr ::std::size_t kField_NMNILJHPGOK = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::size_t kField_BOHKGIMLCNH = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5FF710u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1E5FF1D0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E5FF320u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_MEFDOMKEHFD = 0x1E5FF430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GEDEFLBBAOA_TypeDefinitionIndex = 38709u;
#pragma pack(push, 1)
class GEDEFLBBAOA : public ::Il2CppObject {
public:
    ::RPG::GameCore::TeamTowersPassiveSkillConfig* GKJJANMBBHK; // 0x10
    ::BDPDNAECJII* NMNILJHPGOK; // 0x18
    ::LDIHJENNBEE EEFMDEHLLFI; // 0x20
    ::System::UInt32 BOHKGIMLCNH; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5FF710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEDEFLBBAOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEDEFLBBAOA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::BDPDNAECJII*, ::System::UInt32, ::RPG::GameCore::TeamTowersPassiveSkillConfig*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1E5FF1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::BDPDNAECJII* a1, ::System::UInt32 a2, ::RPG::GameCore::TeamTowersPassiveSkillConfig* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEDEFLBBAOA_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BDPDNAECJII*, ::System::UInt32, ::RPG::GameCore::TeamTowersPassiveSkillConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEDEFLBBAOA_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E5FF320u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEDEFLBBAOA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEDEFLBBAOA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MEFDOMKEHFD = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_MEFDOMKEHFD { static constexpr ::std::uintptr_t rva = 0x1E5FF430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEFDOMKEHFD"; using Fn = Fn_MEFDOMKEHFD; };
    ::System::Void MEFDOMKEHFD(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GEDEFLBBAOA_MEFDOMKEHFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GEDEFLBBAOA_MEFDOMKEHFD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GEDEFLBBAOA) == 0x60, "GEDEFLBBAOA size mismatch");
static_assert(offsetof(GEDEFLBBAOA, GKJJANMBBHK) == 0x10, "GEDEFLBBAOA.GKJJANMBBHK offset mismatch");
static_assert(offsetof(GEDEFLBBAOA, NMNILJHPGOK) == 0x18, "GEDEFLBBAOA.NMNILJHPGOK offset mismatch");
static_assert(offsetof(GEDEFLBBAOA, EEFMDEHLLFI) == 0x20, "GEDEFLBBAOA.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(GEDEFLBBAOA, BOHKGIMLCNH) == 0x58, "GEDEFLBBAOA.BOHKGIMLCNH offset mismatch");
UNITYSDK_DIAG_POP

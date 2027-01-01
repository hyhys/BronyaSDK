#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/ec/ECAOILCPKLA.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/jb/JBIAMEODIHF.h"

#define INNOKICFPLN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6A7FE0)
#define INNOKICFPLN_GDEMMOMHFPF_OFFSET UNITYSDK_OFFSET(0x1E6A8080)
#define INNOKICFPLN_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x1E6A8640)
#define INNOKICFPLN_PIBGDEAECCM_OFFSET UNITYSDK_OFFSET(0x1E6A8D60)

namespace offsets {
struct INNOKICFPLN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38487u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PKCMNIGPGKE = 0x18u;
    static constexpr ::std::size_t kField_MNGCFBPCNED = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6A7FE0u;
    static constexpr ::std::uintptr_t kRva_GDEMMOMHFPF = 0x1E6A8080u;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x1E6A8640u;
    static constexpr ::std::uintptr_t kRva_PIBGDEAECCM = 0x1E6A8D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INNOKICFPLN_TypeDefinitionIndex = 38487u;
#pragma pack(push, 1)
class INNOKICFPLN : public ::JBIAMEODIHF {
public:
    ::RPG::Client::RPGProfilerMarker* PKCMNIGPGKE; // 0x18
    ::Il2CppObject* MNGCFBPCNED; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KLIKMKFLGLG*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6A7FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KLIKMKFLGLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INNOKICFPLN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLIKMKFLGLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INNOKICFPLN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GDEMMOMHFPF = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_GDEMMOMHFPF { static constexpr ::std::uintptr_t rva = 0x1E6A8080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GDEMMOMHFPF"; using Fn = Fn_GDEMMOMHFPF; };
    ::System::Void GDEMMOMHFPF(::System::String* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INNOKICFPLN_GDEMMOMHFPF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INNOKICFPLN_GDEMMOMHFPF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x1E6A8640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INNOKICFPLN_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INNOKICFPLN_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PIBGDEAECCM = ::System::Void (*)(void*, ::ECAOILCPKLA, const ::MethodInfo*);
    struct Hook_PIBGDEAECCM { static constexpr ::std::uintptr_t rva = 0x1E6A8D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIBGDEAECCM"; using Fn = Fn_PIBGDEAECCM; };
    ::System::Void PIBGDEAECCM(::ECAOILCPKLA a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INNOKICFPLN_PIBGDEAECCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECAOILCPKLA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INNOKICFPLN_PIBGDEAECCM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INNOKICFPLN) == 0x28, "INNOKICFPLN size mismatch");
static_assert(offsetof(INNOKICFPLN, PKCMNIGPGKE) == 0x18, "INNOKICFPLN.PKCMNIGPGKE offset mismatch");
static_assert(offsetof(INNOKICFPLN, MNGCFBPCNED) == 0x20, "INNOKICFPLN.MNGCFBPCNED offset mismatch");
UNITYSDK_DIAG_POP

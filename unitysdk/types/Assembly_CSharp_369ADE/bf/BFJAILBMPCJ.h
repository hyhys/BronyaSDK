#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/in/INBCAKDBHHE.h"

#define BFJAILBMPCJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC201680)
#define BFJAILBMPCJ_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xC201590)
#define BFJAILBMPCJ_LFGPAMCBKAD_OFFSET UNITYSDK_OFFSET(0xC2015A0)
#define BFJAILBMPCJ_JJGBDAJOEGH_OFFSET UNITYSDK_OFFSET(0xC2015B0)
#define BFJAILBMPCJ_JDKCDJNJAOL_OFFSET UNITYSDK_OFFSET(0xC2015C0)
#define BFJAILBMPCJ_ENKPHKGECEJ_OFFSET UNITYSDK_OFFSET(0xC201620)
#define BFJAILBMPCJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC2016B0)
#define BFJAILBMPCJ_HKEPJLDBGIG_OFFSET UNITYSDK_OFFSET(0xC201B80)
#define BFJAILBMPCJ_PEECNCABGFD_OFFSET UNITYSDK_OFFSET(0xC201700)
#define BFJAILBMPCJ_JMDDMIJIBDA_OFFSET UNITYSDK_OFFSET(0xC202330)
#define BFJAILBMPCJ_APPCBLHJNFK_OFFSET UNITYSDK_OFFSET(0xC2025B0)

namespace offsets {
struct BFJAILBMPCJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72443u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KGCNPIEDOCA = 0x10u;
    static constexpr ::std::size_t kField_BLIOECEONGF = 0x18u;
    static constexpr ::std::size_t kField_DMIJAIJDKNP = 0x20u;
    static constexpr ::std::size_t kField_CCECMIKFAME = 0x28u;
    static constexpr ::std::size_t kField_m_GroupID_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC201680u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xC201590u;
    static constexpr ::std::uintptr_t kRva_LFGPAMCBKAD = 0xC2015A0u;
    static constexpr ::std::uintptr_t kRva_JJGBDAJOEGH = 0xC2015B0u;
    static constexpr ::std::uintptr_t kRva_JDKCDJNJAOL = 0xC2015C0u;
    static constexpr ::std::uintptr_t kRva_ENKPHKGECEJ = 0xC201620u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC2016B0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_HKEPJLDBGIG = 0xC201B80u;
    static constexpr ::std::uintptr_t kRva_PEECNCABGFD = 0xC201700u;
    static constexpr ::std::uintptr_t kRva_JMDDMIJIBDA = 0xC202330u;
    static constexpr ::std::uintptr_t kRva_APPCBLHJNFK = 0xC2025B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BFJAILBMPCJ_TypeDefinitionIndex = 72443u;
#pragma pack(push, 1)
class BFJAILBMPCJ : public ::Il2CppObject {
public:
    ::MLFAGNKOOBJ* KGCNPIEDOCA; // 0x10
    ::Il2CppArray<::RPG::GameCore::LevelPedestrianV2Info*>* BLIOECEONGF; // 0x18
    ::RPG::GameCore::RuntimeGroupInfo* DMIJAIJDKNP; // 0x20
    ::Il2CppArray<::PEELDCHBLJK*>* CCECMIKFAME; // 0x28
    ::System::UInt32 m_GroupID_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MLFAGNKOOBJ*, ::System::UInt32, ::Il2CppArray<::RPG::GameCore::LevelPedestrianV2Info*>*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC201680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MLFAGNKOOBJ* a1, ::System::UInt32 a2, ::Il2CppArray<::RPG::GameCore::LevelPedestrianV2Info*>* a3, ::RPG::GameCore::RuntimeGroupInfo* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJAILBMPCJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MLFAGNKOOBJ*, ::System::UInt32, ::Il2CppArray<::RPG::GameCore::LevelPedestrianV2Info*>*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJAILBMPCJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xC201590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJAILBMPCJ_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJAILBMPCJ_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LFGPAMCBKAD = ::MLFAGNKOOBJ* (*)(void*, const ::MethodInfo*);
    struct Hook_LFGPAMCBKAD { static constexpr ::std::uintptr_t rva = 0xC2015A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFGPAMCBKAD"; using Fn = Fn_LFGPAMCBKAD; };
    ::MLFAGNKOOBJ* LFGPAMCBKAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJAILBMPCJ_LFGPAMCBKAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MLFAGNKOOBJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJAILBMPCJ_LFGPAMCBKAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JJGBDAJOEGH = ::Il2CppArray<::PEELDCHBLJK*>* (*)(void*, const ::MethodInfo*);
    struct Hook_JJGBDAJOEGH { static constexpr ::std::uintptr_t rva = 0xC2015B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJGBDAJOEGH"; using Fn = Fn_JJGBDAJOEGH; };
    ::Il2CppArray<::PEELDCHBLJK*>* JJGBDAJOEGH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJAILBMPCJ_JJGBDAJOEGH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::PEELDCHBLJK*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJAILBMPCJ_JJGBDAJOEGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JDKCDJNJAOL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_JDKCDJNJAOL { static constexpr ::std::uintptr_t rva = 0xC2015C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDKCDJNJAOL"; using Fn = Fn_JDKCDJNJAOL; };
    ::System::Boolean JDKCDJNJAOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJAILBMPCJ_JDKCDJNJAOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJAILBMPCJ_JDKCDJNJAOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ENKPHKGECEJ = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ENKPHKGECEJ { static constexpr ::std::uintptr_t rva = 0xC201620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ENKPHKGECEJ"; using Fn = Fn_ENKPHKGECEJ; };
    ::System::Boolean ENKPHKGECEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJAILBMPCJ_ENKPHKGECEJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJAILBMPCJ_ENKPHKGECEJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC2016B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJAILBMPCJ_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJAILBMPCJ_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HKEPJLDBGIG = ::Il2CppArray<::PEELDCHBLJK*>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HKEPJLDBGIG { static constexpr ::std::uintptr_t rva = 0xC201B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKEPJLDBGIG"; using Fn = Fn_HKEPJLDBGIG; };
    ::Il2CppArray<::PEELDCHBLJK*>* HKEPJLDBGIG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJAILBMPCJ_HKEPJLDBGIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::PEELDCHBLJK*>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJAILBMPCJ_HKEPJLDBGIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PEECNCABGFD = ::Il2CppArray<::PEELDCHBLJK*>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_PEECNCABGFD { static constexpr ::std::uintptr_t rva = 0xC201700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEECNCABGFD"; using Fn = Fn_PEECNCABGFD; };
    ::Il2CppArray<::PEELDCHBLJK*>* PEECNCABGFD(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJAILBMPCJ_PEECNCABGFD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::PEELDCHBLJK*>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJAILBMPCJ_PEECNCABGFD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JMDDMIJIBDA = ::System::Boolean (*)(::Il2CppObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_JMDDMIJIBDA { static constexpr ::std::uintptr_t rva = 0xC202330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMDDMIJIBDA"; using Fn = Fn_JMDDMIJIBDA; };
    static ::System::Boolean JMDDMIJIBDA(::Il2CppObject* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJAILBMPCJ_JMDDMIJIBDA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJAILBMPCJ_JMDDMIJIBDA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_APPCBLHJNFK = ::INBCAKDBHHE (*)(::RPG::GameCore::LevelPedestrianV2Info*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_APPCBLHJNFK { static constexpr ::std::uintptr_t rva = 0xC2025B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APPCBLHJNFK"; using Fn = Fn_APPCBLHJNFK; };
    static ::INBCAKDBHHE APPCBLHJNFK(::RPG::GameCore::LevelPedestrianV2Info* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BFJAILBMPCJ_APPCBLHJNFK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::INBCAKDBHHE (*)(::RPG::GameCore::LevelPedestrianV2Info*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BFJAILBMPCJ_APPCBLHJNFK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BFJAILBMPCJ) == 0x38, "BFJAILBMPCJ size mismatch");
static_assert(offsetof(BFJAILBMPCJ, KGCNPIEDOCA) == 0x10, "BFJAILBMPCJ.KGCNPIEDOCA offset mismatch");
static_assert(offsetof(BFJAILBMPCJ, BLIOECEONGF) == 0x18, "BFJAILBMPCJ.BLIOECEONGF offset mismatch");
static_assert(offsetof(BFJAILBMPCJ, DMIJAIJDKNP) == 0x20, "BFJAILBMPCJ.DMIJAIJDKNP offset mismatch");
static_assert(offsetof(BFJAILBMPCJ, CCECMIKFAME) == 0x28, "BFJAILBMPCJ.CCECMIKFAME offset mismatch");
static_assert(offsetof(BFJAILBMPCJ, m_GroupID_k_u_BackingField) == 0x30, "BFJAILBMPCJ.m_GroupID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HLBDEFLOBIO_CTOR_OFFSET UNITYSDK_OFFSET(0x178306D0)
#define HLBDEFLOBIO_JGMLLOGAFFE_OFFSET UNITYSDK_OFFSET(0x1782F9B0)
#define HLBDEFLOBIO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1782FA60)
#define HLBDEFLOBIO_FOEFKIBDGMD_OFFSET UNITYSDK_OFFSET(0x1782FAA0)
#define HLBDEFLOBIO_HFFPBOBJADB_OFFSET UNITYSDK_OFFSET(0x1782FE50)
#define HLBDEFLOBIO_GIKHNIDBMCP_OFFSET UNITYSDK_OFFSET(0x17830200)

namespace offsets {
struct HLBDEFLOBIO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62594u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HJFEGLFPIHA = 0x10u;
    static constexpr ::std::size_t kField_JDHNECALNJB = 0x18u;
    static constexpr ::std::size_t kField_PEKHPFIABFP = 0x20u;
    static constexpr ::std::size_t kField_BBCKPPKLFII = 0x28u;
    static constexpr ::std::size_t kField_FIIICPCKMGM = 0x30u;
    static constexpr ::std::size_t kField_EAOPIJCBMIJ = 0x38u;
    static constexpr ::std::size_t kField_KLEFBLNIMJE = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x178306D0u;
    static constexpr ::std::uintptr_t kRva_JGMLLOGAFFE = 0x1782F9B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1782FA60u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_FOEFKIBDGMD = 0x1782FAA0u;
    static constexpr ::std::uintptr_t kRva_HFFPBOBJADB = 0x1782FE50u;
    static constexpr ::std::uintptr_t kRva_GIKHNIDBMCP = 0x17830200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HLBDEFLOBIO_TypeDefinitionIndex = 62594u;
#pragma pack(push, 1)
class HLBDEFLOBIO : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* HJFEGLFPIHA; // 0x10
    ::RPG::Client::AchievementData* JDHNECALNJB; // 0x18
    ::Il2CppList<::System::UInt32>* PEKHPFIABFP; // 0x20
    ::RPG::Client::AchievementData* BBCKPPKLFII; // 0x28
    ::Il2CppDictionary<::System::String*, ::System::String*>* FIIICPCKMGM; // 0x30
    ::System::UInt32 EAOPIJCBMIJ; // 0x38
    ::System::UInt32 KLEFBLNIMJE; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x178306D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLBDEFLOBIO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLBDEFLOBIO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JGMLLOGAFFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JGMLLOGAFFE { static constexpr ::std::uintptr_t rva = 0x1782F9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGMLLOGAFFE"; using Fn = Fn_JGMLLOGAFFE; };
    ::System::Void JGMLLOGAFFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLBDEFLOBIO_JGMLLOGAFFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLBDEFLOBIO_JGMLLOGAFFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1782FA60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLBDEFLOBIO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLBDEFLOBIO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_FOEFKIBDGMD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FOEFKIBDGMD { static constexpr ::std::uintptr_t rva = 0x1782FAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FOEFKIBDGMD"; using Fn = Fn_FOEFKIBDGMD; };
    ::System::Void FOEFKIBDGMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLBDEFLOBIO_FOEFKIBDGMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLBDEFLOBIO_FOEFKIBDGMD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFFPBOBJADB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HFFPBOBJADB { static constexpr ::std::uintptr_t rva = 0x1782FE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFFPBOBJADB"; using Fn = Fn_HFFPBOBJADB; };
    ::System::Void HFFPBOBJADB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLBDEFLOBIO_HFFPBOBJADB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLBDEFLOBIO_HFFPBOBJADB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GIKHNIDBMCP = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::Client::IsometricViewModule*, const ::MethodInfo*);
    struct Hook_GIKHNIDBMCP { static constexpr ::std::uintptr_t rva = 0x17830200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIKHNIDBMCP"; using Fn = Fn_GIKHNIDBMCP; };
    ::System::Void GIKHNIDBMCP(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::Client::IsometricViewModule* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HLBDEFLOBIO_GIKHNIDBMCP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::Client::IsometricViewModule*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HLBDEFLOBIO_GIKHNIDBMCP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HLBDEFLOBIO) == 0x40, "HLBDEFLOBIO size mismatch");
static_assert(offsetof(HLBDEFLOBIO, HJFEGLFPIHA) == 0x10, "HLBDEFLOBIO.HJFEGLFPIHA offset mismatch");
static_assert(offsetof(HLBDEFLOBIO, JDHNECALNJB) == 0x18, "HLBDEFLOBIO.JDHNECALNJB offset mismatch");
static_assert(offsetof(HLBDEFLOBIO, PEKHPFIABFP) == 0x20, "HLBDEFLOBIO.PEKHPFIABFP offset mismatch");
static_assert(offsetof(HLBDEFLOBIO, BBCKPPKLFII) == 0x28, "HLBDEFLOBIO.BBCKPPKLFII offset mismatch");
static_assert(offsetof(HLBDEFLOBIO, FIIICPCKMGM) == 0x30, "HLBDEFLOBIO.FIIICPCKMGM offset mismatch");
static_assert(offsetof(HLBDEFLOBIO, EAOPIJCBMIJ) == 0x38, "HLBDEFLOBIO.EAOPIJCBMIJ offset mismatch");
static_assert(offsetof(HLBDEFLOBIO, KLEFBLNIMJE) == 0x3C, "HLBDEFLOBIO.KLEFBLNIMJE offset mismatch");
UNITYSDK_DIAG_POP

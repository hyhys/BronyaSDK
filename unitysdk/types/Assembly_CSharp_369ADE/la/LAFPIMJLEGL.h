#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceTriggerEventType.h"

#define LAFPIMJLEGL_CTOR_OFFSET UNITYSDK_OFFSET(0xC5A8160)
#define LAFPIMJLEGL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC5A8090)
#define LAFPIMJLEGL_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0xC5A81C0)
#define LAFPIMJLEGL_LOCHJCOFOFH_OFFSET UNITYSDK_OFFSET(0xC5A8460)

namespace offsets {
struct LAFPIMJLEGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79983u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FAINBBPOEDA = 0x10u;
    static constexpr ::std::size_t kField_OBPOCFKOCFK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC5A8160u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC5A8090u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0xC5A81C0u;
    static constexpr ::std::uintptr_t kRva_LOCHJCOFOFH = 0xC5A8460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LAFPIMJLEGL_TypeDefinitionIndex = 79983u;
#pragma pack(push, 1)
class LAFPIMJLEGL : public ::Il2CppObject {
public:
    ::Il2CppList<::HNDGFOMILAG*>* FAINBBPOEDA; // 0x10
    ::RPG::GameCore::CakeRaceTriggerEventType OBPOCFKOCFK; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::CakeRaceTriggerEventType, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC5A8160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::CakeRaceTriggerEventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAFPIMJLEGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::CakeRaceTriggerEventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAFPIMJLEGL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::LAFPIMJLEGL* (*)(::RPG::GameCore::CakeRaceTriggerEventType, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC5A8090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::LAFPIMJLEGL* BPLPBPMEODA(::RPG::GameCore::CakeRaceTriggerEventType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAFPIMJLEGL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::LAFPIMJLEGL* (*)(::RPG::GameCore::CakeRaceTriggerEventType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAFPIMJLEGL_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0xC5A81C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAFPIMJLEGL_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAFPIMJLEGL_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LOCHJCOFOFH = ::System::Void (*)(void*, ::JBACCAGFHON*, ::DBEILICHGCG*, const ::MethodInfo*);
    struct Hook_LOCHJCOFOFH { static constexpr ::std::uintptr_t rva = 0xC5A8460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOCHJCOFOFH"; using Fn = Fn_LOCHJCOFOFH; };
    ::System::Void LOCHJCOFOFH(::JBACCAGFHON* a1, ::DBEILICHGCG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LAFPIMJLEGL_LOCHJCOFOFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBACCAGFHON*, ::DBEILICHGCG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LAFPIMJLEGL_LOCHJCOFOFH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LAFPIMJLEGL) == 0x20, "LAFPIMJLEGL size mismatch");
static_assert(offsetof(LAFPIMJLEGL, FAINBBPOEDA) == 0x10, "LAFPIMJLEGL.FAINBBPOEDA offset mismatch");
static_assert(offsetof(LAFPIMJLEGL, OBPOCFKOCFK) == 0x18, "LAFPIMJLEGL.OBPOCFKOCFK offset mismatch");
UNITYSDK_DIAG_POP

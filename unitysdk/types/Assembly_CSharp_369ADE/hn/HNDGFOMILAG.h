#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HNDGFOMILAG_CTOR_OFFSET UNITYSDK_OFFSET(0x1786BDA0)
#define HNDGFOMILAG_MAFMOPJDFIH_OFFSET UNITYSDK_OFFSET(0x1786BC60)
#define HNDGFOMILAG_MJGKNFEILLI_OFFSET UNITYSDK_OFFSET(0x1786BCB0)
#define HNDGFOMILAG_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1786BCD0)
#define HNDGFOMILAG_DIOEAJEHHND_OFFSET UNITYSDK_OFFSET(0x1786BE00)
#define HNDGFOMILAG_LAJNPPAHAOA_OFFSET UNITYSDK_OFFSET(0x1786BF90)
#define HNDGFOMILAG_LBBJONAANLL_OFFSET UNITYSDK_OFFSET(0x1786C200)

namespace offsets {
struct HNDGFOMILAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82423u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ANKJMMMHCLB = 0x10u;
    static constexpr ::std::size_t kField_CLLOHMIFFHJ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1786BDA0u;
    static constexpr ::std::uintptr_t kRva_MAFMOPJDFIH = 0x1786BC60u;
    static constexpr ::std::uintptr_t kRva_MJGKNFEILLI = 0x1786BCB0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1786BCD0u;
    static constexpr ::std::uintptr_t kRva_DIOEAJEHHND = 0x1786BE00u;
    static constexpr ::std::uintptr_t kRva_LAJNPPAHAOA = 0x1786BF90u;
    static constexpr ::std::uintptr_t kRva_LBBJONAANLL = 0x1786C200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNDGFOMILAG_TypeDefinitionIndex = 82423u;
#pragma pack(push, 1)
class HNDGFOMILAG : public ::Il2CppObject {
public:
    ::RPG::Client::CakeRace::CakeRaceTriggerEventDataItem* ANKJMMMHCLB; // 0x10
    ::Il2CppList<::HALHKJLBIKJ*>* CLLOHMIFFHJ; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::CakeRace::CakeRaceTriggerEventDataItem*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1786BDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::CakeRace::CakeRaceTriggerEventDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNDGFOMILAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CakeRace::CakeRaceTriggerEventDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNDGFOMILAG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MAFMOPJDFIH = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_MAFMOPJDFIH { static constexpr ::std::uintptr_t rva = 0x1786BC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MAFMOPJDFIH"; using Fn = Fn_MAFMOPJDFIH; };
    ::Il2CppArray<::System::UInt32>* MAFMOPJDFIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNDGFOMILAG_MAFMOPJDFIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNDGFOMILAG_MAFMOPJDFIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MJGKNFEILLI = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MJGKNFEILLI { static constexpr ::std::uintptr_t rva = 0x1786BCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJGKNFEILLI"; using Fn = Fn_MJGKNFEILLI; };
    ::System::UInt32 MJGKNFEILLI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNDGFOMILAG_MJGKNFEILLI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNDGFOMILAG_MJGKNFEILLI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::HNDGFOMILAG* (*)(::RPG::Client::CakeRace::CakeRaceTriggerEventDataItem*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1786BCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::HNDGFOMILAG* BPLPBPMEODA(::RPG::Client::CakeRace::CakeRaceTriggerEventDataItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNDGFOMILAG_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HNDGFOMILAG* (*)(::RPG::Client::CakeRace::CakeRaceTriggerEventDataItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNDGFOMILAG_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DIOEAJEHHND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DIOEAJEHHND { static constexpr ::std::uintptr_t rva = 0x1786BE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIOEAJEHHND"; using Fn = Fn_DIOEAJEHHND; };
    ::System::Void DIOEAJEHHND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNDGFOMILAG_DIOEAJEHHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNDGFOMILAG_DIOEAJEHHND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LAJNPPAHAOA = ::System::Void (*)(void*, ::JBACCAGFHON*, ::DBEILICHGCG*, const ::MethodInfo*);
    struct Hook_LAJNPPAHAOA { static constexpr ::std::uintptr_t rva = 0x1786BF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LAJNPPAHAOA"; using Fn = Fn_LAJNPPAHAOA; };
    ::System::Void LAJNPPAHAOA(::JBACCAGFHON* a1, ::DBEILICHGCG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNDGFOMILAG_LAJNPPAHAOA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JBACCAGFHON*, ::DBEILICHGCG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNDGFOMILAG_LAJNPPAHAOA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LBBJONAANLL = ::System::Boolean (*)(void*, ::JBACCAGFHON*, ::DBEILICHGCG*, const ::MethodInfo*);
    struct Hook_LBBJONAANLL { static constexpr ::std::uintptr_t rva = 0x1786C200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBBJONAANLL"; using Fn = Fn_LBBJONAANLL; };
    ::System::Boolean LBBJONAANLL(::JBACCAGFHON* a1, ::DBEILICHGCG* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNDGFOMILAG_LBBJONAANLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JBACCAGFHON*, ::DBEILICHGCG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNDGFOMILAG_LBBJONAANLL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNDGFOMILAG) == 0x20, "HNDGFOMILAG size mismatch");
static_assert(offsetof(HNDGFOMILAG, ANKJMMMHCLB) == 0x10, "HNDGFOMILAG.ANKJMMMHCLB offset mismatch");
static_assert(offsetof(HNDGFOMILAG, CLLOHMIFFHJ) == 0x18, "HNDGFOMILAG.CLLOHMIFFHJ offset mismatch");
UNITYSDK_DIAG_POP

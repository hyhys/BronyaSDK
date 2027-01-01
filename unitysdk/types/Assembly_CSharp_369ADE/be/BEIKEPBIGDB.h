#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BEIKEPBIGDB_CTOR_OFFSET UNITYSDK_OFFSET(0xBEFABF0)
#define BEIKEPBIGDB_EMMPCNEIFGM_OFFSET UNITYSDK_OFFSET(0xBEFAC70)

namespace offsets {
struct BEIKEPBIGDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78491u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OOBAFGIEEPM = 0x10u;
    static constexpr ::std::size_t kField_EOCOOIELJPE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBEFABF0u;
    static constexpr ::std::uintptr_t kRva_EMMPCNEIFGM = 0xBEFAC70u;
    static constexpr int kSlot_EMMPCNEIFGM = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BEIKEPBIGDB_TypeDefinitionIndex = 78491u;
#pragma pack(push, 1)
class BEIKEPBIGDB : public ::Il2CppObject {
public:
    ::RPG::Client::FeatureSwitchModule* OOBAFGIEEPM; // 0x10
    ::System::UInt32 EOCOOIELJPE; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::FeatureSwitchModule*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBEFABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::FeatureSwitchModule* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEIKEPBIGDB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FeatureSwitchModule*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEIKEPBIGDB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EMMPCNEIFGM = ::RPG::Client::BlindBox::Pool::PoolClosedReason (*)(void*, const ::MethodInfo*);
    struct Hook_EMMPCNEIFGM { static constexpr ::std::uintptr_t rva = 0xBEFAC70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EMMPCNEIFGM"; using Fn = Fn_EMMPCNEIFGM; };
    ::RPG::Client::BlindBox::Pool::PoolClosedReason EMMPCNEIFGM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BEIKEPBIGDB_EMMPCNEIFGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Pool::PoolClosedReason (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BEIKEPBIGDB_EMMPCNEIFGM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::BlindBox::Pool::PoolClosedReason CallVirtual_EMMPCNEIFGM() {
        return ::unitysdk::invoke_virtual<::RPG::Client::BlindBox::Pool::PoolClosedReason>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BEIKEPBIGDB) == 0x20, "BEIKEPBIGDB size mismatch");
static_assert(offsetof(BEIKEPBIGDB, OOBAFGIEEPM) == 0x10, "BEIKEPBIGDB.OOBAFGIEEPM offset mismatch");
static_assert(offsetof(BEIKEPBIGDB, EOCOOIELJPE) == 0x18, "BEIKEPBIGDB.EOCOOIELJPE offset mismatch");
UNITYSDK_DIAG_POP

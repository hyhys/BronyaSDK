#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KIFCMGADLEI_GKBOILEBMDB_CTOR_OFFSET UNITYSDK_OFFSET(0xC3A7B20)
#define KIFCMGADLEI_GKBOILEBMDB_HKEPJLDBGIG_OFFSET UNITYSDK_OFFSET(0xC3A7310)
#define KIFCMGADLEI_GKBOILEBMDB_BFLENEMBIBM_OFFSET UNITYSDK_OFFSET(0xC3A7460)

namespace offsets {
struct KIFCMGADLEI__GKBOILEBMDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65992u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KADJIDHNIEM = 0x10u;
    static constexpr ::std::size_t kField_HPGAKAOBMCO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3A7B20u;
    static constexpr ::std::uintptr_t kRva_HKEPJLDBGIG = 0xC3A7310u;
    static constexpr ::std::uintptr_t kRva_BFLENEMBIBM = 0xC3A7460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KIFCMGADLEI__GKBOILEBMDB_TypeDefinitionIndex = 65992u;
#pragma pack(push, 1)
class KIFCMGADLEI__GKBOILEBMDB : public ::Il2CppObject {
public:
    ::Il2CppObject* KADJIDHNIEM; // 0x10
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::JsonConfig*>* HPGAKAOBMCO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3A7B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIFCMGADLEI_GKBOILEBMDB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIFCMGADLEI_GKBOILEBMDB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HKEPJLDBGIG = ::RPG::GameCore::JsonConfig* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HKEPJLDBGIG { static constexpr ::std::uintptr_t rva = 0xC3A7310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKEPJLDBGIG"; using Fn = Fn_HKEPJLDBGIG; };
    ::RPG::GameCore::JsonConfig* HKEPJLDBGIG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIFCMGADLEI_GKBOILEBMDB_HKEPJLDBGIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::JsonConfig* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIFCMGADLEI_GKBOILEBMDB_HKEPJLDBGIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BFLENEMBIBM = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BFLENEMBIBM { static constexpr ::std::uintptr_t rva = 0xC3A7460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFLENEMBIBM"; using Fn = Fn_BFLENEMBIBM; };
    ::System::Void BFLENEMBIBM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIFCMGADLEI_GKBOILEBMDB_BFLENEMBIBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIFCMGADLEI_GKBOILEBMDB_BFLENEMBIBM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KIFCMGADLEI__GKBOILEBMDB) == 0x20, "KIFCMGADLEI__GKBOILEBMDB size mismatch");
static_assert(offsetof(KIFCMGADLEI__GKBOILEBMDB, KADJIDHNIEM) == 0x10, "KIFCMGADLEI__GKBOILEBMDB.KADJIDHNIEM offset mismatch");
static_assert(offsetof(KIFCMGADLEI__GKBOILEBMDB, HPGAKAOBMCO) == 0x18, "KIFCMGADLEI__GKBOILEBMDB.HPGAKAOBMCO offset mismatch");
UNITYSDK_DIAG_POP

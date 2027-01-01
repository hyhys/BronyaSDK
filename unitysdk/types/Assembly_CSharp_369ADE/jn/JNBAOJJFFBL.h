#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JNBAOJJFFBL_CTOR_OFFSET UNITYSDK_OFFSET(0xC191EE0)
#define JNBAOJJFFBL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC191FE0)
#define JNBAOJJFFBL_OGDMAKFJMKA_OFFSET UNITYSDK_OFFSET(0xC192080)

namespace offsets {
struct JNBAOJJFFBL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81751u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGNNKMKNNBE = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC191EE0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC191FE0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_OGDMAKFJMKA = 0xC192080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNBAOJJFFBL_TypeDefinitionIndex = 81751u;
#pragma pack(push, 1)
class JNBAOJJFFBL : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelUIDGeneratorType, ::PAFAJPKOLCN*>* IGNNKMKNNBE; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC191EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNBAOJJFFBL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNBAOJJFFBL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC191FE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNBAOJJFFBL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNBAOJJFFBL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OGDMAKFJMKA = ::System::UInt32 (*)(void*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelUIDGeneratorType, const ::MethodInfo*);
    struct Hook_OGDMAKFJMKA { static constexpr ::std::uintptr_t rva = 0xC192080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OGDMAKFJMKA"; using Fn = Fn_OGDMAKFJMKA; };
    ::System::UInt32 OGDMAKFJMKA(::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelUIDGeneratorType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNBAOJJFFBL_OGDMAKFJMKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::LittleGame::ChimeraDuel::ChimeraDuelUIDGeneratorType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNBAOJJFFBL_OGDMAKFJMKA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNBAOJJFFBL) == 0x18, "JNBAOJJFFBL size mismatch");
static_assert(offsetof(JNBAOJJFFBL, IGNNKMKNNBE) == 0x10, "JNBAOJJFFBL.IGNNKMKNNBE offset mismatch");
UNITYSDK_DIAG_POP

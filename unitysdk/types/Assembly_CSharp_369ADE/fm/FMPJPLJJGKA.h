#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FMPJPLJJGKA_CTOR_OFFSET UNITYSDK_OFFSET(0x172D1480)
#define FMPJPLJJGKA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x172D1520)
#define FMPJPLJJGKA_GIBGEHLANLO_OFFSET UNITYSDK_OFFSET(0x172D1800)
#define FMPJPLJJGKA_HIBDOBLHJAK_OFFSET UNITYSDK_OFFSET(0x172D1E70)
#define FMPJPLJJGKA_GLNGBPHPLLG_OFFSET UNITYSDK_OFFSET(0x172D2220)

namespace offsets {
struct FMPJPLJJGKA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63527u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OOPDOOECMFB = 0x10u;
    static constexpr ::std::size_t kField_BBOBMJENMAL = 0x18u;
    static constexpr ::std::size_t kField_DIMECBLLOGB = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172D1480u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x172D1520u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_GIBGEHLANLO = 0x172D1800u;
    static constexpr ::std::uintptr_t kRva_HIBDOBLHJAK = 0x172D1E70u;
    static constexpr ::std::uintptr_t kRva_GLNGBPHPLLG = 0x172D2220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FMPJPLJJGKA_TypeDefinitionIndex = 63527u;
#pragma pack(push, 1)
class FMPJPLJJGKA : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::MapPropDef*>* OOPDOOECMFB; // 0x10
    ::Il2CppList<::RPG::Client::MapProp*>* BBOBMJENMAL; // 0x18
    ::System::Boolean DIMECBLLOGB; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172D1480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMPJPLJJGKA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMPJPLJJGKA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x172D1520u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMPJPLJJGKA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMPJPLJJGKA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_GIBGEHLANLO = ::System::Void (*)(void*, ::RPG::Client::MapDef*, ::PKLOMDCOKOC*, const ::MethodInfo*);
    struct Hook_GIBGEHLANLO { static constexpr ::std::uintptr_t rva = 0x172D1800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIBGEHLANLO"; using Fn = Fn_GIBGEHLANLO; };
    ::System::Void GIBGEHLANLO(::RPG::Client::MapDef* a1, ::PKLOMDCOKOC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMPJPLJJGKA_GIBGEHLANLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapDef*, ::PKLOMDCOKOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMPJPLJJGKA_GIBGEHLANLO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HIBDOBLHJAK = ::System::Void (*)(void*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*);
    struct Hook_HIBDOBLHJAK { static constexpr ::std::uintptr_t rva = 0x172D1E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIBDOBLHJAK"; using Fn = Fn_HIBDOBLHJAK; };
    ::System::Void HIBDOBLHJAK(::RPG::GameCore::RuntimeGroupInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMPJPLJJGKA_HIBDOBLHJAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RuntimeGroupInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMPJPLJJGKA_HIBDOBLHJAK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GLNGBPHPLLG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GLNGBPHPLLG { static constexpr ::std::uintptr_t rva = 0x172D2220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLNGBPHPLLG"; using Fn = Fn_GLNGBPHPLLG; };
    ::System::Void GLNGBPHPLLG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FMPJPLJJGKA_GLNGBPHPLLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FMPJPLJJGKA_GLNGBPHPLLG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FMPJPLJJGKA) == 0x28, "FMPJPLJJGKA size mismatch");
static_assert(offsetof(FMPJPLJJGKA, OOPDOOECMFB) == 0x10, "FMPJPLJJGKA.OOPDOOECMFB offset mismatch");
static_assert(offsetof(FMPJPLJJGKA, BBOBMJENMAL) == 0x18, "FMPJPLJJGKA.BBOBMJENMAL offset mismatch");
static_assert(offsetof(FMPJPLJJGKA, DIMECBLLOGB) == 0x20, "FMPJPLJJGKA.DIMECBLLOGB offset mismatch");
UNITYSDK_DIAG_POP

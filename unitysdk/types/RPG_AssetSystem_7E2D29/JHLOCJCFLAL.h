#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JHLOCJCFLAL_EFMKONMGMNA_OFFSET UNITYSDK_OFFSET(0x1E46D860)
#define JHLOCJCFLAL_JNCHKEAOIOP_OFFSET UNITYSDK_OFFSET(0x1E46D8B0)
#define JHLOCJCFLAL_KLIBCHEGCMD_OFFSET UNITYSDK_OFFSET(0x1E46DF10)
#define JHLOCJCFLAL_ABFCFJNDLKA_OFFSET UNITYSDK_OFFSET(0x1E46E2D0)
#define JHLOCJCFLAL_KOOIECHMIHH_OFFSET UNITYSDK_OFFSET(0x1E46E400)

namespace offsets {
struct JHLOCJCFLAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43108u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_EFMKONMGMNA = 0x1E46D860u;
    static constexpr ::std::uintptr_t kRva_JNCHKEAOIOP = 0x1E46D8B0u;
    static constexpr ::std::uintptr_t kRva_KLIBCHEGCMD = 0x1E46DF10u;
    static constexpr ::std::uintptr_t kRva_ABFCFJNDLKA = 0x1E46E2D0u;
    static constexpr ::std::uintptr_t kRva_KOOIECHMIHH = 0x1E46E400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JHLOCJCFLAL_TypeDefinitionIndex = 43108u;
#pragma pack(push, 1)
class JHLOCJCFLAL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_EFMKONMGMNA = ::HKPOAGEKMAM* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_EFMKONMGMNA { static constexpr ::std::uintptr_t rva = 0x1E46D860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFMKONMGMNA"; using Fn = Fn_EFMKONMGMNA; };
    static ::HKPOAGEKMAM* EFMKONMGMNA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHLOCJCFLAL_EFMKONMGMNA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HKPOAGEKMAM* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHLOCJCFLAL_EFMKONMGMNA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JNCHKEAOIOP = ::AJKKCKLONJN* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_JNCHKEAOIOP { static constexpr ::std::uintptr_t rva = 0x1E46D8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNCHKEAOIOP"; using Fn = Fn_JNCHKEAOIOP; };
    static ::AJKKCKLONJN* JNCHKEAOIOP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHLOCJCFLAL_JNCHKEAOIOP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AJKKCKLONJN* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHLOCJCFLAL_JNCHKEAOIOP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KLIBCHEGCMD = ::Il2CppList<::CIFAECNJBLC*>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_KLIBCHEGCMD { static constexpr ::std::uintptr_t rva = 0x1E46DF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLIBCHEGCMD"; using Fn = Fn_KLIBCHEGCMD; };
    static ::Il2CppList<::CIFAECNJBLC*>* KLIBCHEGCMD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHLOCJCFLAL_KLIBCHEGCMD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::CIFAECNJBLC*>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHLOCJCFLAL_KLIBCHEGCMD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ABFCFJNDLKA = ::HKPOAGEKMAM* (*)(::System::String*, ::HJEIEIFLDGN*, const ::MethodInfo*);
    struct Hook_ABFCFJNDLKA { static constexpr ::std::uintptr_t rva = 0x1E46E2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABFCFJNDLKA"; using Fn = Fn_ABFCFJNDLKA; };
    static ::HKPOAGEKMAM* ABFCFJNDLKA(::System::String* a1, ::HJEIEIFLDGN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHLOCJCFLAL_ABFCFJNDLKA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HKPOAGEKMAM* (*)(::System::String*, ::HJEIEIFLDGN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHLOCJCFLAL_ABFCFJNDLKA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_KOOIECHMIHH = ::System::Void (*)(::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_KOOIECHMIHH { static constexpr ::std::uintptr_t rva = 0x1E46E400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KOOIECHMIHH"; using Fn = Fn_KOOIECHMIHH; };
    static ::System::Void KOOIECHMIHH(::System::String* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JHLOCJCFLAL_KOOIECHMIHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JHLOCJCFLAL_KOOIECHMIHH_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JHLOCJCFLAL) == 0x10, "JHLOCJCFLAL size mismatch");
UNITYSDK_DIAG_POP

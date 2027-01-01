#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JCDBLCKGEIN_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6B7F20)
#define JCDBLCKGEIN_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1E6B7FE0)
#define JCDBLCKGEIN_IDJIPABFBCC_OFFSET UNITYSDK_OFFSET(0x1E6B8200)

namespace offsets {
struct JCDBLCKGEIN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38732u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_DAAALPNCMNO = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6B7F20u;
    static constexpr ::std::uintptr_t kRva_Execute = 0x1E6B7FE0u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_IDJIPABFBCC = 0x1E6B8200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JCDBLCKGEIN_TypeDefinitionIndex = 38732u;
#pragma pack(push, 1)
class JCDBLCKGEIN : public ::Il2CppObject {
public:
    ::PLMODIOCPAF* PDENFEFCAGN; // 0x10
    ::Il2CppObject* DAAALPNCMNO; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PLMODIOCPAF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6B7F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PLMODIOCPAF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDBLCKGEIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PLMODIOCPAF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDBLCKGEIN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0x1E6B7FE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDBLCKGEIN_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDBLCKGEIN_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IDJIPABFBCC = ::System::Void (*)(void*, ::HNLKNLJBHDD*, const ::MethodInfo*);
    struct Hook_IDJIPABFBCC { static constexpr ::std::uintptr_t rva = 0x1E6B8200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDJIPABFBCC"; using Fn = Fn_IDJIPABFBCC; };
    ::System::Void IDJIPABFBCC(::HNLKNLJBHDD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JCDBLCKGEIN_IDJIPABFBCC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HNLKNLJBHDD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JCDBLCKGEIN_IDJIPABFBCC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JCDBLCKGEIN) == 0x20, "JCDBLCKGEIN size mismatch");
static_assert(offsetof(JCDBLCKGEIN, PDENFEFCAGN) == 0x10, "JCDBLCKGEIN.PDENFEFCAGN offset mismatch");
static_assert(offsetof(JCDBLCKGEIN, DAAALPNCMNO) == 0x18, "JCDBLCKGEIN.DAAALPNCMNO offset mismatch");
UNITYSDK_DIAG_POP

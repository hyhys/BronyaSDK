#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PNKEKGNGMFK_CTOR_OFFSET UNITYSDK_OFFSET(0xD49AF80)
#define PNKEKGNGMFK_MAMEOAJHLIH_OFFSET UNITYSDK_OFFSET(0xD49B050)

namespace offsets {
struct PNKEKGNGMFK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51659u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IGJAIDPOKPO = 0x10u;
    static constexpr ::std::size_t kField_BPKKKMOCFIP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD49AF80u;
    static constexpr ::std::uintptr_t kRva_MAMEOAJHLIH = 0xD49B050u;
    static constexpr int kSlot_MAMEOAJHLIH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PNKEKGNGMFK_TypeDefinitionIndex = 51659u;
#pragma pack(push, 1)
class PNKEKGNGMFK : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::PNKEKGNGMFK__u_u_c_u_DisplayClass1_0;
    using u_u_c_u_DisplayClass1_1 = ::PNKEKGNGMFK__u_u_c_u_DisplayClass1_1;
    ::Il2CppObject* IGJAIDPOKPO; // 0x10
    ::OBNKDHDAALB* BPKKKMOCFIP; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::OBNKDHDAALB*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD49AF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::OBNKDHDAALB* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNKEKGNGMFK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OBNKDHDAALB*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNKEKGNGMFK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MAMEOAJHLIH = ::DEIPGFGBEMG* (*)(void*, ::APKEHKECEMJ*, const ::MethodInfo*);
    struct Hook_MAMEOAJHLIH { static constexpr ::std::uintptr_t rva = 0xD49B050u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MAMEOAJHLIH"; using Fn = Fn_MAMEOAJHLIH; };
    ::DEIPGFGBEMG* MAMEOAJHLIH(::APKEHKECEMJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PNKEKGNGMFK_MAMEOAJHLIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEIPGFGBEMG* (*)(void*, ::APKEHKECEMJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PNKEKGNGMFK_MAMEOAJHLIH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::DEIPGFGBEMG* CallVirtual_MAMEOAJHLIH(::APKEHKECEMJ* a1) {
        return ::unitysdk::invoke_virtual<::DEIPGFGBEMG*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PNKEKGNGMFK) == 0x20, "PNKEKGNGMFK size mismatch");
static_assert(offsetof(PNKEKGNGMFK, IGJAIDPOKPO) == 0x10, "PNKEKGNGMFK.IGJAIDPOKPO offset mismatch");
static_assert(offsetof(PNKEKGNGMFK, BPKKKMOCFIP) == 0x18, "PNKEKGNGMFK.BPKKKMOCFIP offset mismatch");
UNITYSDK_DIAG_POP

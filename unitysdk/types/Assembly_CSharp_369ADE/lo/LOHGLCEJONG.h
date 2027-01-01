#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LOHGLCEJONG_CTOR_OFFSET UNITYSDK_OFFSET(0xC7D2320)
#define LOHGLCEJONG_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC7D2510)
#define LOHGLCEJONG_MBMHBAKGLBP_OFFSET UNITYSDK_OFFSET(0xC7D2670)
#define LOHGLCEJONG_GBBFDDCBHFC_OFFSET UNITYSDK_OFFSET(0xC7D26F0)
#define LOHGLCEJONG_GHDIJCNKKOM_OFFSET UNITYSDK_OFFSET(0xC7D2760)

namespace offsets {
struct LOHGLCEJONG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54318u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NLCHCOEHFDH = 0x10u;
    static constexpr ::std::size_t kField_DDDNLILNMKA = 0x18u;
    static constexpr ::std::size_t kField_OLPNJHPNJNG = 0x20u;
    static constexpr ::std::size_t kField_MCFBLJDBCAC = 0x28u;
    static constexpr ::std::size_t kField_PEIHJAEIGHK = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC7D2320u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC7D2510u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_MBMHBAKGLBP = 0xC7D2670u;
    static constexpr ::std::uintptr_t kRva_GBBFDDCBHFC = 0xC7D26F0u;
    static constexpr ::std::uintptr_t kRva_GHDIJCNKKOM = 0xC7D2760u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LOHGLCEJONG_TypeDefinitionIndex = 54318u;
#pragma pack(push, 1)
class LOHGLCEJONG : public ::Il2CppObject {
public:
    ::System::String* NLCHCOEHFDH; // 0x10
    ::RPG::GameCore::TaskContext* DDDNLILNMKA; // 0x18
    ::KFELGAIGHAP* OLPNJHPNJNG; // 0x20
    ::System::String* MCFBLJDBCAC; // 0x28
    ::KFELGAIGHAP* PEIHJAEIGHK; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ReactionItemConfig*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC7D2320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ReactionItemConfig* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOHGLCEJONG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ReactionItemConfig*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOHGLCEJONG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC7D2510u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOHGLCEJONG_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOHGLCEJONG_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MBMHBAKGLBP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_MBMHBAKGLBP { static constexpr ::std::uintptr_t rva = 0xC7D2670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBMHBAKGLBP"; using Fn = Fn_MBMHBAKGLBP; };
    ::System::Boolean MBMHBAKGLBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOHGLCEJONG_MBMHBAKGLBP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOHGLCEJONG_MBMHBAKGLBP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GBBFDDCBHFC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBBFDDCBHFC { static constexpr ::std::uintptr_t rva = 0xC7D26F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBBFDDCBHFC"; using Fn = Fn_GBBFDDCBHFC; };
    ::System::Void GBBFDDCBHFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOHGLCEJONG_GBBFDDCBHFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOHGLCEJONG_GBBFDDCBHFC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GHDIJCNKKOM = ::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*);
    struct Hook_GHDIJCNKKOM { static constexpr ::std::uintptr_t rva = 0xC7D2760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GHDIJCNKKOM"; using Fn = Fn_GHDIJCNKKOM; };
    ::RPG::GameCore::TaskContext* GHDIJCNKKOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LOHGLCEJONG_GHDIJCNKKOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TaskContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LOHGLCEJONG_GHDIJCNKKOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LOHGLCEJONG) == 0x38, "LOHGLCEJONG size mismatch");
static_assert(offsetof(LOHGLCEJONG, NLCHCOEHFDH) == 0x10, "LOHGLCEJONG.NLCHCOEHFDH offset mismatch");
static_assert(offsetof(LOHGLCEJONG, DDDNLILNMKA) == 0x18, "LOHGLCEJONG.DDDNLILNMKA offset mismatch");
static_assert(offsetof(LOHGLCEJONG, OLPNJHPNJNG) == 0x20, "LOHGLCEJONG.OLPNJHPNJNG offset mismatch");
static_assert(offsetof(LOHGLCEJONG, MCFBLJDBCAC) == 0x28, "LOHGLCEJONG.MCFBLJDBCAC offset mismatch");
static_assert(offsetof(LOHGLCEJONG, PEIHJAEIGHK) == 0x30, "LOHGLCEJONG.PEIHJAEIGHK offset mismatch");
UNITYSDK_DIAG_POP

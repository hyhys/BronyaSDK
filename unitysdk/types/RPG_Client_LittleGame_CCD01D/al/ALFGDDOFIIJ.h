#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ALFGDDOFIIJ_CTOR_OFFSET UNITYSDK_OFFSET(0x1E856DF0)
#define ALFGDDOFIIJ_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E856850)
#define ALFGDDOFIIJ_ONALLOC_OFFSET UNITYSDK_OFFSET(0x1E8568F0)
#define ALFGDDOFIIJ_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x1E856970)
#define ALFGDDOFIIJ_IBAALDDFBHK_OFFSET UNITYSDK_OFFSET(0x1E8569B0)
#define ALFGDDOFIIJ_PJIBGAIGGBG_OFFSET UNITYSDK_OFFSET(0x1E856A30)
#define ALFGDDOFIIJ_LOOEMFDIOEB_OFFSET UNITYSDK_OFFSET(0x1E856B10)

namespace offsets {
struct ALFGDDOFIIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45037u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKOMJEKKNIB = 0x10u;
    static constexpr ::std::size_t kField_GJNGAFMMPLN = 0x18u;
    static constexpr ::std::size_t kField_DIBHOODKFJN = 0x20u;
    static constexpr ::std::size_t kField_IMHCADLGBMI = 0x28u;
    static constexpr ::std::size_t kField_PCKBADNFMNO = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E856DF0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E856850u;
    static constexpr int kSlot_Clear = 5;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0x1E8568F0u;
    static constexpr int kSlot_OnAlloc = 6;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0x1E856970u;
    static constexpr int kSlot_OnRecycle = 7;
    static constexpr ::std::uintptr_t kRva_IBAALDDFBHK = 0x1E8569B0u;
    static constexpr int kSlot_IBAALDDFBHK = 4;
    static constexpr ::std::uintptr_t kRva_PJIBGAIGGBG = 0x1E856A30u;
    static constexpr ::std::uintptr_t kRva_LOOEMFDIOEB = 0x1E856B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ALFGDDOFIIJ_TypeDefinitionIndex = 45037u;
#pragma pack(push, 1)
class ALFGDDOFIIJ : public ::Il2CppObject {
public:
    ::Il2CppObject* CKOMJEKKNIB; // 0x10
    ::Il2CppObject* GJNGAFMMPLN; // 0x18
    ::Il2CppObject* DIBHOODKFJN; // 0x20
    ::System::Int32 IMHCADLGBMI; // 0x28
    ::System::Boolean PCKBADNFMNO; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E856DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALFGDDOFIIJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALFGDDOFIIJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E856850u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALFGDDOFIIJ_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALFGDDOFIIJ_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0x1E8568F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALFGDDOFIIJ_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALFGDDOFIIJ_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0x1E856970u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALFGDDOFIIJ_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALFGDDOFIIJ_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_IBAALDDFBHK = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IBAALDDFBHK { static constexpr ::std::uintptr_t rva = 0x1E8569B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IBAALDDFBHK"; using Fn = Fn_IBAALDDFBHK; };
    ::System::Void IBAALDDFBHK(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALFGDDOFIIJ_IBAALDDFBHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALFGDDOFIIJ_IBAALDDFBHK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IBAALDDFBHK(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_PJIBGAIGGBG = ::System::Int32 (*)(void*, ::RPG::Client::LittleGame::FiveDim::MusicBeatSyncGroup, const ::MethodInfo*);
    struct Hook_PJIBGAIGGBG { static constexpr ::std::uintptr_t rva = 0x1E856A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PJIBGAIGGBG"; using Fn = Fn_PJIBGAIGGBG; };
    ::System::Int32 PJIBGAIGGBG(::RPG::Client::LittleGame::FiveDim::MusicBeatSyncGroup a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALFGDDOFIIJ_PJIBGAIGGBG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::LittleGame::FiveDim::MusicBeatSyncGroup, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALFGDDOFIIJ_PJIBGAIGGBG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LOOEMFDIOEB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LOOEMFDIOEB { static constexpr ::std::uintptr_t rva = 0x1E856B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOOEMFDIOEB"; using Fn = Fn_LOOEMFDIOEB; };
    ::System::Void LOOEMFDIOEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ALFGDDOFIIJ_LOOEMFDIOEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ALFGDDOFIIJ_LOOEMFDIOEB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ALFGDDOFIIJ) == 0x30, "ALFGDDOFIIJ size mismatch");
static_assert(offsetof(ALFGDDOFIIJ, CKOMJEKKNIB) == 0x10, "ALFGDDOFIIJ.CKOMJEKKNIB offset mismatch");
static_assert(offsetof(ALFGDDOFIIJ, GJNGAFMMPLN) == 0x18, "ALFGDDOFIIJ.GJNGAFMMPLN offset mismatch");
static_assert(offsetof(ALFGDDOFIIJ, DIBHOODKFJN) == 0x20, "ALFGDDOFIIJ.DIBHOODKFJN offset mismatch");
static_assert(offsetof(ALFGDDOFIIJ, IMHCADLGBMI) == 0x28, "ALFGDDOFIIJ.IMHCADLGBMI offset mismatch");
static_assert(offsetof(ALFGDDOFIIJ, PCKBADNFMNO) == 0x2C, "ALFGDDOFIIJ.PCKBADNFMNO offset mismatch");
UNITYSDK_DIAG_POP

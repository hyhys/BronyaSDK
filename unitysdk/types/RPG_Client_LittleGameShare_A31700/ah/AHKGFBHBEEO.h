#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AHKGFBHBEEO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E54C520)
#define AHKGFBHBEEO_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E54C6B0)
#define AHKGFBHBEEO_BEENFOCPCMB_OFFSET UNITYSDK_OFFSET(0x1E54C700)
#define AHKGFBHBEEO_BOENADDGNMM_OFFSET UNITYSDK_OFFSET(0x1E54CB80)
#define AHKGFBHBEEO_HMGPJOANMPG_OFFSET UNITYSDK_OFFSET(0x1E54CEC0)
#define AHKGFBHBEEO_NIKKILEAFKH_OFFSET UNITYSDK_OFFSET(0x1E54D290)

namespace offsets {
struct AHKGFBHBEEO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38908u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_NEBCGCKIAFM = 0x18u;
    static constexpr ::std::size_t kField_GPEPMBICJFC = 0x20u;
    static constexpr ::std::size_t kField_ABFCFDCOAAC = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E54C520u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E54C6B0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_BEENFOCPCMB = 0x1E54C700u;
    static constexpr ::std::uintptr_t kRva_BOENADDGNMM = 0x1E54CB80u;
    static constexpr ::std::uintptr_t kRva_HMGPJOANMPG = 0x1E54CEC0u;
    static constexpr ::std::uintptr_t kRva_NIKKILEAFKH = 0x1E54D290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AHKGFBHBEEO_TypeDefinitionIndex = 38908u;
#pragma pack(push, 1)
class AHKGFBHBEEO : public ::Il2CppObject {
public:
    ::PBGNKMMDBGD* PDENFEFCAGN; // 0x10
    ::Il2CppDictionary<::Il2CppObject*, ::Il2CppObject*>* NEBCGCKIAFM; // 0x18
    ::Il2CppDictionary<::System::Int32, ::Il2CppObject*>* GPEPMBICJFC; // 0x20
    ::System::UInt32 ABFCFDCOAAC; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::PBGNKMMDBGD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E54C520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::PBGNKMMDBGD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKGFBHBEEO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PBGNKMMDBGD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKGFBHBEEO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E54C6B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKGFBHBEEO_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKGFBHBEEO_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BEENFOCPCMB = ::System::Void (*)(void*, ::System::Int32, ::KAJJEJMHCGD*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_BEENFOCPCMB { static constexpr ::std::uintptr_t rva = 0x1E54C700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEENFOCPCMB"; using Fn = Fn_BEENFOCPCMB; };
    ::System::Void BEENFOCPCMB(::System::Int32 a1, ::KAJJEJMHCGD* a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKGFBHBEEO_BEENFOCPCMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::KAJJEJMHCGD*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKGFBHBEEO_BEENFOCPCMB_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BOENADDGNMM = ::Il2CppObject* (*)(void*, ::Il2CppArray<::HCKAIOHNGGK*>*, ::System::UInt32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_BOENADDGNMM { static constexpr ::std::uintptr_t rva = 0x1E54CB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOENADDGNMM"; using Fn = Fn_BOENADDGNMM; };
    ::Il2CppObject* BOENADDGNMM(::Il2CppArray<::HCKAIOHNGGK*>* a1, ::System::UInt32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKGFBHBEEO_BOENADDGNMM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppArray<::HCKAIOHNGGK*>*, ::System::UInt32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKGFBHBEEO_BOENADDGNMM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HMGPJOANMPG = ::System::Void (*)(void*, ::KAJJEJMHCGD*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_HMGPJOANMPG { static constexpr ::std::uintptr_t rva = 0x1E54CEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMGPJOANMPG"; using Fn = Fn_HMGPJOANMPG; };
    ::System::Void HMGPJOANMPG(::KAJJEJMHCGD* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKGFBHBEEO_HMGPJOANMPG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAJJEJMHCGD*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKGFBHBEEO_HMGPJOANMPG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NIKKILEAFKH = ::Il2CppObject* (*)(void*, ::Il2CppArray<::HCKAIOHNGGK*>*, ::System::UInt32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_NIKKILEAFKH { static constexpr ::std::uintptr_t rva = 0x1E54D290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIKKILEAFKH"; using Fn = Fn_NIKKILEAFKH; };
    ::Il2CppObject* NIKKILEAFKH(::Il2CppArray<::HCKAIOHNGGK*>* a1, ::System::UInt32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AHKGFBHBEEO_NIKKILEAFKH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppArray<::HCKAIOHNGGK*>*, ::System::UInt32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AHKGFBHBEEO_NIKKILEAFKH_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AHKGFBHBEEO) == 0x30, "AHKGFBHBEEO size mismatch");
static_assert(offsetof(AHKGFBHBEEO, PDENFEFCAGN) == 0x10, "AHKGFBHBEEO.PDENFEFCAGN offset mismatch");
static_assert(offsetof(AHKGFBHBEEO, NEBCGCKIAFM) == 0x18, "AHKGFBHBEEO.NEBCGCKIAFM offset mismatch");
static_assert(offsetof(AHKGFBHBEEO, GPEPMBICJFC) == 0x20, "AHKGFBHBEEO.GPEPMBICJFC offset mismatch");
static_assert(offsetof(AHKGFBHBEEO, ABFCFDCOAAC) == 0x28, "AHKGFBHBEEO.ABFCFDCOAAC offset mismatch");
UNITYSDK_DIAG_POP

#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HFIHBBMPFCI_CCTOR_OFFSET UNITYSDK_OFFSET(0x177361C0)
#define HFIHBBMPFCI_BLMEKIBPODP_OFFSET UNITYSDK_OFFSET(0x17734C10)
#define HFIHBBMPFCI_FHLALJENMHB_OFFSET UNITYSDK_OFFSET(0x17734CF0)
#define HFIHBBMPFCI_GAHMDDPOJGG_OFFSET UNITYSDK_OFFSET(0x17734D70)
#define HFIHBBMPFCI_HCAMHGMHLDA_OFFSET UNITYSDK_OFFSET(0x17735660)
#define HFIHBBMPFCI_ACDFJPDNLLI_OFFSET UNITYSDK_OFFSET(0x17735A20)
#define HFIHBBMPFCI_PPBIDEFALBP_OFFSET UNITYSDK_OFFSET(0x17735CD0)

namespace offsets {
struct HFIHBBMPFCI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81033u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MGACFJIGGLL = 0x2A580u;
    static constexpr ::std::uint32_t kStatic_KKJLMNLCMBK = 0x8C30u;
    static constexpr ::std::uint32_t kStatic_GBDHHEJCPKO = 0x8C34u;
    static constexpr ::std::uint32_t kStatic_FCDIAMJCPCM = 0x8C38u;
    static constexpr ::std::uint32_t kStatic_MBMKHBKHIPH = 0x8C40u;
    static constexpr ::std::uint32_t kStatic_HFILHLJNLKM = 0x8C48u;
    static constexpr ::std::uint32_t kStatic_MKFIHMGNDNK = 0x8C4Cu;
    static constexpr ::std::uintptr_t kRva__cctor = 0x177361C0u;
    static constexpr ::std::uintptr_t kRva_BLMEKIBPODP = 0x17734C10u;
    static constexpr ::std::uintptr_t kRva_FHLALJENMHB = 0x17734CF0u;
    static constexpr ::std::uintptr_t kRva_GAHMDDPOJGG = 0x17734D70u;
    static constexpr ::std::uintptr_t kRva_HCAMHGMHLDA = 0x17735660u;
    static constexpr ::std::uintptr_t kRva_ACDFJPDNLLI = 0x17735A20u;
    static constexpr ::std::uintptr_t kRva_PPBIDEFALBP = 0x17735CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFIHBBMPFCI_TypeDefinitionIndex = 81033u;
#pragma pack(push, 1)
class HFIHBBMPFCI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_MGACFJIGGLL() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(HFIHBBMPFCI_TypeDefinitionIndex, 0x2A580u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_KKJLMNLCMBK() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(HFIHBBMPFCI_TypeDefinitionIndex, 0x8C30u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_GBDHHEJCPKO() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(HFIHBBMPFCI_TypeDefinitionIndex, 0x8C34u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_FCDIAMJCPCM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(HFIHBBMPFCI_TypeDefinitionIndex, 0x8C38u));
    }
    [[nodiscard]] static ::System::Double* StaticGet_MBMKHBKHIPH() noexcept {
        return reinterpret_cast<::System::Double*>(::Il2CppClass::GetStaticFieldFromIndex(HFIHBBMPFCI_TypeDefinitionIndex, 0x8C40u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HFILHLJNLKM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(HFIHBBMPFCI_TypeDefinitionIndex, 0x8C48u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MKFIHMGNDNK() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(HFIHBBMPFCI_TypeDefinitionIndex, 0x8C4Cu));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x177361C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFIHBBMPFCI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFIHBBMPFCI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BLMEKIBPODP = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_BLMEKIBPODP { static constexpr ::std::uintptr_t rva = 0x17734C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLMEKIBPODP"; using Fn = Fn_BLMEKIBPODP; };
    static ::System::String* BLMEKIBPODP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFIHBBMPFCI_BLMEKIBPODP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFIHBBMPFCI_BLMEKIBPODP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FHLALJENMHB = ::System::Int64 (*)(const ::MethodInfo*);
    struct Hook_FHLALJENMHB { static constexpr ::std::uintptr_t rva = 0x17734CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHLALJENMHB"; using Fn = Fn_FHLALJENMHB; };
    static ::System::Int64 FHLALJENMHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFIHBBMPFCI_FHLALJENMHB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFIHBBMPFCI_FHLALJENMHB_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GAHMDDPOJGG = ::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int64, const ::MethodInfo*);
    struct Hook_GAHMDDPOJGG { static constexpr ::std::uintptr_t rva = 0x17734D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GAHMDDPOJGG"; using Fn = Fn_GAHMDDPOJGG; };
    static ::System::Void GAHMDDPOJGG(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int64 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFIHBBMPFCI_GAHMDDPOJGG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFIHBBMPFCI_GAHMDDPOJGG_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_HCAMHGMHLDA = ::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HCAMHGMHLDA { static constexpr ::std::uintptr_t rva = 0x17735660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCAMHGMHLDA"; using Fn = Fn_HCAMHGMHLDA; };
    static ::System::Void HCAMHGMHLDA(::System::String* a1, ::System::String* a2, ::System::String* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFIHBBMPFCI_HCAMHGMHLDA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFIHBBMPFCI_HCAMHGMHLDA_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ACDFJPDNLLI = ::System::Void (*)(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32, ::System::Int64, ::System::Int64, const ::MethodInfo*);
    struct Hook_ACDFJPDNLLI { static constexpr ::std::uintptr_t rva = 0x17735A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACDFJPDNLLI"; using Fn = Fn_ACDFJPDNLLI; };
    static ::System::Void ACDFJPDNLLI(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Int32 a2, ::System::Int64 a3, ::System::Int64 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFIHBBMPFCI_ACDFJPDNLLI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32, ::System::Int64, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFIHBBMPFCI_ACDFJPDNLLI_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PPBIDEFALBP = ::System::Void (*)(::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int64, const ::MethodInfo*);
    struct Hook_PPBIDEFALBP { static constexpr ::std::uintptr_t rva = 0x17735CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPBIDEFALBP"; using Fn = Fn_PPBIDEFALBP; };
    static ::System::Void PPBIDEFALBP(::System::String* a1, ::System::String* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Int64 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFIHBBMPFCI_PPBIDEFALBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFIHBBMPFCI_PPBIDEFALBP_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFIHBBMPFCI) == 0x10, "HFIHBBMPFCI size mismatch");
UNITYSDK_DIAG_POP

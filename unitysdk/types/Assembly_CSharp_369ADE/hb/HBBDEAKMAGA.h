#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HBBDEAKMAGA_CTOR_OFFSET UNITYSDK_OFFSET(0x17647FA0)
#define HBBDEAKMAGA_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17648010)
#define HBBDEAKMAGA_HLJACLAHEPH_OFFSET UNITYSDK_OFFSET(0x176481B0)
#define HBBDEAKMAGA_PHFNIBMMLAH_OFFSET UNITYSDK_OFFSET(0x176482B0)
#define HBBDEAKMAGA_MOOLLCMKOLP_OFFSET UNITYSDK_OFFSET(0x176483C0)

namespace offsets {
struct HBBDEAKMAGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83199u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IKMGNAONFMJ = 0x10u;
    static constexpr ::std::size_t kField_IKLHJKCLHCF = 0x18u;
    static constexpr ::std::size_t kField_FLBNKDEDJPB = 0x20u;
    static constexpr ::std::size_t kField_EONBOLJMAIH = 0x24u;
    static constexpr ::std::size_t kField_GJENFEMGNAN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17647FA0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17648010u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_HLJACLAHEPH = 0x176481B0u;
    static constexpr ::std::uintptr_t kRva_PHFNIBMMLAH = 0x176482B0u;
    static constexpr ::std::uintptr_t kRva_MOOLLCMKOLP = 0x176483C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBBDEAKMAGA_TypeDefinitionIndex = 83199u;
#pragma pack(push, 1)
class HBBDEAKMAGA : public ::Il2CppObject {
public:
    ::Il2CppList<::PAIJKCEOIJP*>* IKMGNAONFMJ; // 0x10
    ::Il2CppList<::Il2CppList<::PAIJKCEOIJP*>*>* IKLHJKCLHCF; // 0x18
    ::System::Int32 FLBNKDEDJPB; // 0x20
    ::System::Int32 EONBOLJMAIH; // 0x24
    ::System::Int32 GJENFEMGNAN; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17647FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBBDEAKMAGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBBDEAKMAGA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17648010u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBBDEAKMAGA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBBDEAKMAGA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_HLJACLAHEPH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HLJACLAHEPH { static constexpr ::std::uintptr_t rva = 0x176481B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLJACLAHEPH"; using Fn = Fn_HLJACLAHEPH; };
    ::System::Void HLJACLAHEPH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBBDEAKMAGA_HLJACLAHEPH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBBDEAKMAGA_HLJACLAHEPH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PHFNIBMMLAH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PHFNIBMMLAH { static constexpr ::std::uintptr_t rva = 0x176482B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHFNIBMMLAH"; using Fn = Fn_PHFNIBMMLAH; };
    ::System::Void PHFNIBMMLAH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBBDEAKMAGA_PHFNIBMMLAH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBBDEAKMAGA_PHFNIBMMLAH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MOOLLCMKOLP = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::RPG::Client::Prop::ChessDirection, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MOOLLCMKOLP { static constexpr ::std::uintptr_t rva = 0x176483C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOOLLCMKOLP"; using Fn = Fn_MOOLLCMKOLP; };
    ::System::Void MOOLLCMKOLP(::System::Int32 a1, ::System::Int32 a2, ::RPG::Client::Prop::ChessDirection a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBBDEAKMAGA_MOOLLCMKOLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::RPG::Client::Prop::ChessDirection, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBBDEAKMAGA_MOOLLCMKOLP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBBDEAKMAGA) == 0x30, "HBBDEAKMAGA size mismatch");
static_assert(offsetof(HBBDEAKMAGA, IKMGNAONFMJ) == 0x10, "HBBDEAKMAGA.IKMGNAONFMJ offset mismatch");
static_assert(offsetof(HBBDEAKMAGA, IKLHJKCLHCF) == 0x18, "HBBDEAKMAGA.IKLHJKCLHCF offset mismatch");
static_assert(offsetof(HBBDEAKMAGA, FLBNKDEDJPB) == 0x20, "HBBDEAKMAGA.FLBNKDEDJPB offset mismatch");
static_assert(offsetof(HBBDEAKMAGA, EONBOLJMAIH) == 0x24, "HBBDEAKMAGA.EONBOLJMAIH offset mismatch");
static_assert(offsetof(HBBDEAKMAGA, GJENFEMGNAN) == 0x28, "HBBDEAKMAGA.GJENFEMGNAN offset mismatch");
UNITYSDK_DIAG_POP

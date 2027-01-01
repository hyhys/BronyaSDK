#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BAMIOFOKCEB.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ComicDessertDeviceId.h"

#define OLKIGNMJDMA_CTOR_OFFSET UNITYSDK_OFFSET(0xD007510)
#define OLKIGNMJDMA_CCTOR_OFFSET UNITYSDK_OFFSET(0xD008E30)
#define OLKIGNMJDMA_PPHBGJMPPGL_OFFSET UNITYSDK_OFFSET(0xD007520)
#define OLKIGNMJDMA_LKBGGFMGONE_OFFSET UNITYSDK_OFFSET(0xD007580)
#define OLKIGNMJDMA_HICGDFHMHJD_OFFSET UNITYSDK_OFFSET(0xD0075D0)
#define OLKIGNMJDMA_CEOCDEMKNHK_OFFSET UNITYSDK_OFFSET(0xD007800)
#define OLKIGNMJDMA_FALCEPPDIOF_OFFSET UNITYSDK_OFFSET(0xD007E60)
#define OLKIGNMJDMA_ILBIBOHHOHK_OFFSET UNITYSDK_OFFSET(0xD008370)
#define OLKIGNMJDMA_JMLGCIHBLBC_OFFSET UNITYSDK_OFFSET(0xD0084D0)

namespace offsets {
struct OLKIGNMJDMA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78330u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKNBMMEFOPO = 0x10u;
    static constexpr ::std::uint32_t kStatic_NPBNPGGCKAG = 0x6C970u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD007510u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD008E30u;
    static constexpr ::std::uintptr_t kRva_PPHBGJMPPGL = 0xD007520u;
    static constexpr ::std::uintptr_t kRva_LKBGGFMGONE = 0xD007580u;
    static constexpr ::std::uintptr_t kRva_HICGDFHMHJD = 0xD0075D0u;
    static constexpr ::std::uintptr_t kRva_CEOCDEMKNHK = 0xD007800u;
    static constexpr ::std::uintptr_t kRva_FALCEPPDIOF = 0xD007E60u;
    static constexpr ::std::uintptr_t kRva_ILBIBOHHOHK = 0xD008370u;
    static constexpr ::std::uintptr_t kRva_JMLGCIHBLBC = 0xD0084D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLKIGNMJDMA_TypeDefinitionIndex = 78330u;
#pragma pack(push, 1)
class OLKIGNMJDMA : public ::Il2CppObject {
public:
    using u_u_c = ::OLKIGNMJDMA__u_u_c;
    ::ICCEOAIJGHL* FKNBMMEFOPO; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::UInt32>** StaticGet_NPBNPGGCKAG() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(OLKIGNMJDMA_TypeDefinitionIndex, 0x6C970u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::ICCEOAIJGHL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD007510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ICCEOAIJGHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLKIGNMJDMA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ICCEOAIJGHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLKIGNMJDMA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD008E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLKIGNMJDMA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLKIGNMJDMA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_PPHBGJMPPGL = ::ECFOKHCPINL* (*)(void*, ::RPG::Client::ComicDessert::ComicDessertDeviceId, const ::MethodInfo*);
    struct Hook_PPHBGJMPPGL { static constexpr ::std::uintptr_t rva = 0xD007520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPHBGJMPPGL"; using Fn = Fn_PPHBGJMPPGL; };
    ::ECFOKHCPINL* PPHBGJMPPGL(::RPG::Client::ComicDessert::ComicDessertDeviceId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLKIGNMJDMA_PPHBGJMPPGL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ECFOKHCPINL* (*)(void*, ::RPG::Client::ComicDessert::ComicDessertDeviceId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLKIGNMJDMA_PPHBGJMPPGL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LKBGGFMGONE = ::RPG::Client::ComicDessert::ComicDessertDeviceId (*)(void*, ::RPG::Client::ComicDessert::ComicDessertDeviceId, const ::MethodInfo*);
    struct Hook_LKBGGFMGONE { static constexpr ::std::uintptr_t rva = 0xD007580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKBGGFMGONE"; using Fn = Fn_LKBGGFMGONE; };
    ::RPG::Client::ComicDessert::ComicDessertDeviceId LKBGGFMGONE(::RPG::Client::ComicDessert::ComicDessertDeviceId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLKIGNMJDMA_LKBGGFMGONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ComicDessert::ComicDessertDeviceId (*)(void*, ::RPG::Client::ComicDessert::ComicDessertDeviceId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLKIGNMJDMA_LKBGGFMGONE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HICGDFHMHJD = ::Il2CppList<::RPG::Client::ComicDessert::ComicDessertDeviceId>* (*)(void*, ::RPG::Client::ComicDessert::ComicDessertDeviceId, const ::MethodInfo*);
    struct Hook_HICGDFHMHJD { static constexpr ::std::uintptr_t rva = 0xD0075D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HICGDFHMHJD"; using Fn = Fn_HICGDFHMHJD; };
    ::Il2CppList<::RPG::Client::ComicDessert::ComicDessertDeviceId>* HICGDFHMHJD(::RPG::Client::ComicDessert::ComicDessertDeviceId a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLKIGNMJDMA_HICGDFHMHJD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ComicDessert::ComicDessertDeviceId>* (*)(void*, ::RPG::Client::ComicDessert::ComicDessertDeviceId, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLKIGNMJDMA_HICGDFHMHJD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CEOCDEMKNHK = ::RPG::Client::ComicDessert::ComicDessertDeviceId (*)(void*, ::CIIBMCPDOEG*, ::BAMIOFOKCEB, const ::MethodInfo*);
    struct Hook_CEOCDEMKNHK { static constexpr ::std::uintptr_t rva = 0xD007800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CEOCDEMKNHK"; using Fn = Fn_CEOCDEMKNHK; };
    ::RPG::Client::ComicDessert::ComicDessertDeviceId CEOCDEMKNHK(::CIIBMCPDOEG* a1, ::BAMIOFOKCEB a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLKIGNMJDMA_CEOCDEMKNHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ComicDessert::ComicDessertDeviceId (*)(void*, ::CIIBMCPDOEG*, ::BAMIOFOKCEB, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLKIGNMJDMA_CEOCDEMKNHK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FALCEPPDIOF = ::ECFOKHCPINL* (*)(void*, ::BAMIOFOKCEB, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_FALCEPPDIOF { static constexpr ::std::uintptr_t rva = 0xD007E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FALCEPPDIOF"; using Fn = Fn_FALCEPPDIOF; };
    ::ECFOKHCPINL* FALCEPPDIOF(::BAMIOFOKCEB a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLKIGNMJDMA_FALCEPPDIOF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ECFOKHCPINL* (*)(void*, ::BAMIOFOKCEB, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLKIGNMJDMA_FALCEPPDIOF_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ILBIBOHHOHK = ::RPG::Client::ComicDessert::ComicDessertDeviceId (*)(void*, ::CIIBMCPDOEG*, ::RPG::Client::ComicDessert::ComicDessertDeviceId, ::System::Int32, const ::MethodInfo*);
    struct Hook_ILBIBOHHOHK { static constexpr ::std::uintptr_t rva = 0xD008370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILBIBOHHOHK"; using Fn = Fn_ILBIBOHHOHK; };
    ::RPG::Client::ComicDessert::ComicDessertDeviceId ILBIBOHHOHK(::CIIBMCPDOEG* a1, ::RPG::Client::ComicDessert::ComicDessertDeviceId a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLKIGNMJDMA_ILBIBOHHOHK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ComicDessert::ComicDessertDeviceId (*)(void*, ::CIIBMCPDOEG*, ::RPG::Client::ComicDessert::ComicDessertDeviceId, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLKIGNMJDMA_ILBIBOHHOHK_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_JMLGCIHBLBC = ::Il2CppList<::RPG::Client::ComicDessert::ComicDessertDeviceId>* (*)(void*, const ::MethodInfo*);
    struct Hook_JMLGCIHBLBC { static constexpr ::std::uintptr_t rva = 0xD0084D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMLGCIHBLBC"; using Fn = Fn_JMLGCIHBLBC; };
    ::Il2CppList<::RPG::Client::ComicDessert::ComicDessertDeviceId>* JMLGCIHBLBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLKIGNMJDMA_JMLGCIHBLBC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ComicDessert::ComicDessertDeviceId>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLKIGNMJDMA_JMLGCIHBLBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLKIGNMJDMA) == 0x18, "OLKIGNMJDMA size mismatch");
static_assert(offsetof(OLKIGNMJDMA, FKNBMMEFOPO) == 0x10, "OLKIGNMJDMA.FKNBMMEFOPO offset mismatch");
UNITYSDK_DIAG_POP
